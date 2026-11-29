#!/usr/bin/env python3
"""refine.py - the AI refinement layer for the DRP SH-4 -> C static recompiler.

Takes the split output of `recompile --split DIR` and has Claude rewrite each
recompiled function into readable C, keeping the original translation next to
it for comparison. Nothing is accepted on the model's word: every rewrite is
compiled, linted and run against the original translation by fntest
(fntest/fntest.c) on thousands of generated inputs, and only a rewrite that
matches is kept. A rejected rewrite leaves the original in place.

  Tier 2 (tried first): natural C with a real signature behind a
          `void sh4_fn_XXXXXXXX(CPUState*)` shim, checked at the level of the
          SH-4 calling convention.
  Tier 1 (fallback):    restructured C that keeps the exact register state.

Optionally, the original C source of the program (when you have it, as for
the demo) is a benchmark: each function whose parameters and result are all
integers is also run against the source, compiled natively. It is never shown
to the model. It tells you whether a rewrite that passed the equivalence test
is really right, and whether the recompiled code itself is.

Commands (SPLIT is the --split directory):
  python refine.py run SPLIT       refine functions (Claude API, or --offline)
  python refine.py status SPLIT    what's been done
  python refine.py check SPLIT     re-test every accepted rewrite (e.g. more --cases)
  python refine.py build SPLIT     SPLIT/program_refined/: the whole program, using
                                   each accepted rewrite and the original elsewhere
  python refine.py bench SPLIT ... run the program three ways - native from source,
                                   recompiled, refined - and compare the output
  python refine.py report SPLIT    SPLIT/report.html: side by side, with the results
  python refine.py selftest SPLIT  no API: checks fntest catches planted bugs

  python refine.py all PROGRAM.elf --out SPLIT ...
                                   the whole process in one go: recompile --split,
                                   run, bench (with --host), report, and a summary
                                   (--selftest adds the selftest first). Re-running
                                   it resumes: accepted rewrites are kept, only the
                                   rest is sent to the API.

Files it writes, all inside SPLIT:
  refined/fn_XXXXXXXX.c      accepted rewrites (original/ is never modified)
  program_refined/           made by `build`
  refine_state.json          status, tiers, signatures, test results, token use
  work/fn_XXXXXXXX/          every request, response, candidate and fntest report
  report.html                made by `report`

Needs Python 3.8+, a C compiler (gcc or clang; --cc to choose), runtime.h
(next to this script, or --runtime DIR) and fntest/fntest.c (likewise, or
--fntest FILE). The API needs `pip install anthropic` and an API key in
ANTHROPIC_API_KEY. --offline identity (each function "rewritten" as itself)
and --offline replay:DIR need neither: replay reads each answer from
DIR/<c_name>.<n>.json (n = 1, 2, ... the attempt, counted across tiers) or
DIR/<c_name>.json, in the same JSON shape the model is asked for.
"""
from __future__ import annotations

import argparse
import datetime
import hashlib
import html
import json
import os
import random
import re
import shlex
import shutil
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
EXE = ".exe" if os.name == "nt" else ""
# fntest runs recursive code as real C recursion and cuts a run off once it
# uses 1 MiB of stack (4 MiB for the candidate); Windows' default stack is only
# 1 MiB, so its fntest executables get 32 MiB.
FNTEST_LINK = ["-Wl,--stack,33554432"] if os.name == "nt" else []
DEFAULT_MODEL = "claude-opus-5-5"
STATE_FORMAT = "drp-refine-1"
KINDS = ("i32", "u32", "ptr")
RETURN_KINDS = ("void", "i32", "u32", "ptr")


# ---------------------------------------------------------------------------
# Small utilities


def log(msg: str = "") -> None:
    print(msg, flush=True)


def now() -> str:
    return datetime.datetime.now().isoformat(timespec="seconds")


def sha256_text(text: str) -> str:
    return hashlib.sha256(text.encode("utf-8")).hexdigest()


def read_text(path: Path) -> str:
    return path.read_text(encoding="utf-8", errors="replace")


def write_text(path: Path, text: str) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    tmp = path.with_name(path.name + ".tmp")
    tmp.write_text(text, encoding="utf-8", newline="\n")
    os.replace(tmp, path)


def write_json(path: Path, data) -> None:
    write_text(path, json.dumps(data, indent=2) + "\n")


def rel(path) -> str:
    """`path` relative to the current folder when possible (not across Windows drives)."""
    try:
        return os.path.relpath(path)
    except ValueError:
        return str(path)


def hex8(v: int) -> str:
    return f"0x{v:08X}"


def parse_addr(text: str) -> int:
    t = text.strip()
    if t.lower().startswith("0x"):
        return int(t, 16)
    if re.fullmatch(r"[0-9A-Fa-f]{8}", t):
        return int(t, 16)
    return int(t, 0)


def run(cmd, cwd=None, timeout=120):
    """Runs a command (a list, no shell). Returns (status, stdout, stderr);
    status None means it timed out."""
    try:
        p = subprocess.run([str(c) for c in cmd], cwd=cwd, capture_output=True, timeout=timeout)
    except subprocess.TimeoutExpired as e:
        out = (e.stdout or b"").decode("utf-8", "replace")
        err = (e.stderr or b"").decode("utf-8", "replace")
        return None, out, err
    except FileNotFoundError:
        return 127, "", f"command not found: {cmd[0]}"
    return p.returncode, p.stdout.decode("utf-8", "replace"), p.stderr.decode("utf-8", "replace")


def clip(text: str, limit: int = 4000) -> str:
    text = text.strip()
    return text if len(text) <= limit else text[:limit] + f"\n... ({len(text) - limit} more characters)"


def strip_c_comments_and_strings(src: str) -> str:
    """Replaces comments with a space and string/char literals with ""/'' so
    simple scans don't trip over their contents. Keeps newlines."""
    out, i, n = [], 0, len(src)
    while i < n:
        c = src[i]
        if src.startswith("/*", i):
            j = src.find("*/", i + 2)
            j = n if j < 0 else j + 2
            out.append(" " + "\n" * src.count("\n", i, j))
            i = j
        elif src.startswith("//", i):
            j = src.find("\n", i)
            i = n if j < 0 else j
        elif c in "\"'":
            j = i + 1
            while j < n and src[j] != c:
                j += 2 if src[j] == "\\" else 1
            out.append(c + c)
            i = j + 1
        else:
            out.append(c)
            i += 1
    return "".join(out)


# ---------------------------------------------------------------------------
# The split program and the state file


class Split:
    def __init__(self, root: Path):
        self.root = root.resolve()
        mpath = self.root / "manifest.json"
        if not mpath.is_file():
            raise SystemExit(f"refine: {mpath} not found - run `recompile ... --split {root}` first")
        self.manifest = json.loads(read_text(mpath))
        if self.manifest.get("format") != "drp-split-1":
            raise SystemExit(f"refine: {mpath} isn't a recompile --split manifest")
        self.functions = self.manifest["functions"]
        for f in self.functions:
            f["entry_int"] = parse_addr(f["entry"])
        self.by_entry = {f["entry_int"]: f for f in self.functions}
        self.state_path = self.root / "refine_state.json"
        self.state = self._load_state()

    def _load_state(self):
        if self.state_path.is_file():
            st = json.loads(read_text(self.state_path))
            if st.get("format") == STATE_FORMAT:
                st.setdefault("functions", {})
                st.setdefault("usage", {})
                return st
        return {"format": STATE_FORMAT, "functions": {}, "usage": {}}

    def save_state(self):
        write_json(self.state_path, self.state)

    def fn_state(self, f) -> dict:
        return self.state["functions"].setdefault(f["entry"], {"status": "pending"})

    def original_path(self, f) -> Path:
        return self.root / f["file"]

    def refined_path(self, f) -> Path:
        return self.root / "refined" / Path(f["file"]).name

    def work_dir(self, f) -> Path:
        d = self.root / "work" / Path(f["file"]).stem
        d.mkdir(parents=True, exist_ok=True)
        return d

    def label(self, f) -> str:
        return f["c_name"] + (f" ({f['symbol']})" if f.get("symbol") else "")

    def accepted(self, f) -> bool:
        """Accepted, and still a rewrite of the current original translation."""
        st = self.state["functions"].get(f["entry"], {})
        if st.get("status") != "accepted" or not self.refined_path(f).is_file():
            return False
        return st.get("original_sha256") == sha256_text(read_text(self.original_path(f)))

    def select(self, only: str | None):
        if not only:
            return list(self.functions)
        wanted, picked = [w.strip() for w in only.split(",") if w.strip()], []
        for w in wanted:
            match = None
            for f in self.functions:
                names = {f["c_name"].lower(), (f.get("symbol") or "").lower(), (f.get("name") or "").lower()}
                if w.lower() in names:
                    match = f
                else:
                    try:
                        if parse_addr(w) == f["entry_int"]:
                            match = f
                    except ValueError:
                        pass
                if match:
                    break
            if not match:
                raise SystemExit(f"refine: no function matches '{w}'")
            if match not in picked:
                picked.append(match)
        return picked

    def callee_first(self, fns):
        """Callees before callers (resolved calls only), cycles broken by address."""
        chosen = {f["entry_int"] for f in fns}
        edges = {}
        for f in fns:
            edges[f["entry_int"]] = sorted(
                {parse_addr(c["target"]) for c in f["calls"] if c.get("target")} & chosen - {f["entry_int"]})
        order, done, active = [], set(), set()

        def visit(e):
            if e in done or e in active:
                return
            active.add(e)
            for c in edges.get(e, []):
                visit(c)
            active.discard(e)
            done.add(e)
            order.append(e)

        for e in sorted(chosen):
            visit(e)
        return [self.by_entry[e] for e in order]


# ---------------------------------------------------------------------------
# Settings


class Settings:
    def __init__(self, args, split: Split):
        self.cc = args.cc or os.environ.get("CC") or ("gcc" if os.name == "nt" else "cc")
        self.runtime_dir = Path(args.runtime).resolve() if args.runtime else HERE
        self.fntest_c = Path(args.fntest).resolve() if args.fntest else HERE / "fntest" / "fntest.c"
        if not (self.runtime_dir / "runtime.h").is_file():
            raise SystemExit(f"refine: runtime.h not found in {self.runtime_dir} (use --runtime DIR)")
        if not self.fntest_c.is_file():
            raise SystemExit(f"refine: {self.fntest_c} not found (use --fntest FILE)")
        self.cases = getattr(args, "cases", 3000)
        self.seed = getattr(args, "seed", 1)
        self.budget = getattr(args, "budget", 200000)
        self.fpscr = getattr(args, "fpscr", "0x00040001")
        self.sr = getattr(args, "sr", "0x40000000")
        self.timeout = getattr(args, "timeout", 120)
        self.ubsan_wanted = not getattr(args, "no_ubsan", False)
        self.sources = [Path(s).resolve() for s in (getattr(args, "source", None) or [])]
        self.source_includes = [Path(s).resolve() for s in (getattr(args, "source_include", None) or [])]
        self.source_defines = list(getattr(args, "source_define", None) or [])
        self.split = split
        self._ubsan = None

    def base_flags(self):
        return ["-std=c99", "-O1", f"-I{self.runtime_dir}", f"-I{self.split.root}"]

    def ubsan_flags(self):
        """-fsanitize=undefined if this compiler can build and run with it."""
        if not self.ubsan_wanted:
            return []
        if self._ubsan is None:
            probe = self.split.root / "work" / "ubsan_probe"
            probe.mkdir(parents=True, exist_ok=True)
            src = probe / "probe.c"
            write_text(src, "#include <stdint.h>\nint main(void) { volatile int32_t a = 5; return (int)(a * 2) - 10; }\n")
            flags = ["-fsanitize=undefined", "-fno-sanitize-recover=undefined"]
            exe = probe / ("probe" + EXE)
            st, _, _ = run([self.cc, *flags, src, "-o", exe], timeout=self.timeout)
            ok = st == 0 and run([exe], timeout=30)[0] == 0
            self._ubsan = flags if ok else []
        return self._ubsan


# ---------------------------------------------------------------------------
# Compiling and running fntest


ALLOWED_INCLUDES = {"program.h", "runtime.h", "stdint.h", "stddef.h", "stdbool.h", "string.h", "limits.h"}
FORBIDDEN = [
    (r"\bcpu\s*->\s*ram\b|\bsh4_ram_ptr\b", "guest memory must go through sh4_read*/sh4_write*, not cpu->ram"),
    (r"->\s*(find_function|mmio_read|mmio_write|on_unrecompiled|on_store_queue|on_trapa|on_sleep)\s*=",
     "don't change the CPUState hooks"),
    (r"\b(malloc|calloc|realloc|free|printf|fprintf|puts|exit|abort|setjmp|longjmp|system)\s*\(",
     "no library calls with side effects (memory allocation, output, exiting)"),
    (r"\b(asm|__asm__)\b", "no inline assembly"),
]


def lint_candidate(code: str, c_name: str):
    """Static checks on a candidate file. Returns (errors, notes)."""
    errors, notes = [], []
    stripped = strip_c_comments_and_strings(code)
    for line in code.splitlines():
        m = re.match(r'\s*#\s*include\s*[<"]([^>"]+)[>"]', line)
        if m and m.group(1) not in ALLOWED_INCLUDES:
            errors.append(f"#include {m.group(1)} isn't allowed (allowed: {', '.join(sorted(ALLOWED_INCLUDES))})")
    shim = re.findall(r"\bvoid\s+" + re.escape(c_name) + r"\s*\(\s*CPUState\s*\*\s*\w*\s*\)\s*\{", stripped)
    if len(shim) != 1:
        errors.append(f"the file must define `void {c_name}(CPUState* cpu)` exactly once (found {len(shim)})")
    for pattern, why in FORBIDDEN:
        if re.search(pattern, stripped):
            errors.append(why)
    # File-scope items: functions must be static (except the shim); no mutable globals.
    depth, start, items = 0, 0, []
    body = re.sub(r"^\s*#.*$", "", stripped, flags=re.M)
    for i, ch in enumerate(body):
        if ch == "{":
            depth += 1
        elif ch == "}":
            depth -= 1
            if depth == 0:
                j = i + 1
                while j < len(body) and body[j] in " \t\r\n":
                    j += 1
                if j < len(body) and body[j] == ";":
                    continue  # struct/enum definition: ends at the ';'
                items.append(body[start:i + 1])
                start = i + 1
        elif ch == ";" and depth == 0:
            items.append(body[start:i + 1])
            start = i + 1
    for item in items:
        text = " ".join(item.split())
        if not text or text == ";":
            continue
        head = text.split("{", 1)[0]
        words = re.findall(r"[A-Za-z_]\w*", head)
        if text.endswith("}") and "(" in head:
            m = re.search(r"([A-Za-z_]\w*)\s*\([^()]*(\([^()]*\)[^()]*)*\)\s*$", head.strip())
            name = m.group(1) if m else "?"
            if name == c_name:
                continue
            if "static" not in words:
                errors.append(f"make `{name}` static: only {c_name} may be visible outside the file")
            if name.startswith("sh4_"):
                errors.append(f"`{name}`: names starting with sh4_ belong to the runtime and the program")
        elif text.endswith(";"):
            if words and words[0] == "typedef" or re.match(r"^(struct|union|enum)\b[^=]*\{", text):
                continue
            if "(" in head and "=" not in head and re.search(r"\)\s*;$", text):
                continue  # a prototype
            if not ("static" in words and "const" in words):
                errors.append(f"no global or static variables except static const tables: `{clip(text, 80)}`")
    if re.search(r"\bgoto\b", stripped):
        notes.append("uses goto")
    return errors, notes


def readability(code: str) -> dict:
    s = strip_c_comments_and_strings(code)
    lines = [l for l in s.splitlines() if l.strip()]
    return {
        "lines": len(lines),
        "gotos": len(re.findall(r"\bgoto\b", s)),
        "temps": len(set(re.findall(r"\bb\d+_t\d+\b", s))),
        "cpu_refs": len(re.findall(r"\bcpu\s*->", s)),
    }


def interesting_values(code: str):
    vals = set()
    for m in re.finditer(r"\b0x([0-9A-Fa-f]{1,8})u\b", code):
        v = int(m.group(1), 16)
        if v < 0x10000 or v >= 0xFFFF0000:
            vals.add(v)
    return sorted(vals)[:48]


CASE_POINT = 0xFC000000


def coverage_points(code: str):
    """[(id, line)] for the original translation's labels (id = the guest
    address) and FPU-mode cases (id = CASE_POINT + n), in file order."""
    points, n = [], 0
    for i, line in enumerate(code.splitlines(), 1):
        m = re.match(r"^L_([0-9A-F]{8}):$", line)
        if m:
            points.append((int(m.group(1), 16), i))
        elif re.match(r"^\s*case 0x[0-9A-F]{8}u:", line):
            points.append((CASE_POINT + n, i))
            n += 1
    return points


def instrument(code: str) -> str:
    """The original translation with fntest_mark() at every coverage point."""
    out, n = [], 0
    for line in code.splitlines():
        m = re.match(r"^L_([0-9A-F]{8}):$", line)
        if m:
            line += f" fntest_mark(0x{m.group(1)}u);"
        elif re.match(r"^\s*case 0x[0-9A-F]{8}u:", line):
            line += f" fntest_mark(0x{CASE_POINT + n:08X}u);"
            n += 1
        out.append(line)
    return "\n".join(out) + "\n"


def describe_point(pid: int, points) -> str:
    line = dict(points).get(pid)
    what = f"FPU-mode case #{pid - CASE_POINT}" if pid >= CASE_POINT else f"label L_{pid:08X}"
    return f"{what} (line {line})" if line else what


class Fntest:
    """Builds and runs fntest for one function of the split program."""

    def __init__(self, settings: Settings, f: dict):
        self.s = settings
        self.split = settings.split
        self.f = f
        self.work = self.split.work_dir(f)
        self.original_code = read_text(self.split.original_path(f))
        self._orig_obj = {}

    def obj(self, name):
        return self.work / (name + ".o")

    def compile(self, src: Path, obj: Path, extra=()):
        flags = [*self.s.base_flags(), f"-I{self.work}", "-DSH4_FATAL_HANDLER=fntest_fatal",
                 *self.s.ubsan_flags(), *extra]
        st, out, err = run([self.s.cc, *flags, "-c", src, "-o", obj], timeout=self.s.timeout)
        return st == 0, (out + err)

    def case_header(self) -> Path:
        lines = [f"/* Generated by refine.py for {self.f['c_name']}. */",
                 f'#define FNTEST_FUNCTION "{self.f["c_name"]}"',
                 f"#define FNTEST_ENTRY {self.f['entry']}u", "#define FNTEST_FUNCTIONS(X) \\"]
        for g in self.split.functions:
            if g is self.f:
                continue
            mask, words = callee_shape(self.split, g)
            lines.append(f"    X({g['entry']}u, {g['c_name']}, 0x{mask:X}u, {words}u) \\")
        lines.append("")
        labels = " ".join(f"X({hex8(a)}u)" for a, _ in coverage_points(self.original_code))
        lines.append(f"#define FNTEST_LABELS(X) {labels}")
        path = self.work / "fntest_case.h"
        write_text(path, "\n".join(lines) + "\n")
        return path

    def original_object(self, ubsan_key="x"):
        if ubsan_key in self._orig_obj:
            return self._orig_obj[ubsan_key]
        self.case_header()
        code = instrument(self.original_code)
        code = code.replace('#include "program.h"\n',
                            '#include "program.h"\nvoid fntest_mark(uint32_t label);\n', 1)
        src = self.work / "fntest_original.c"
        write_text(src, f"/* The original translation, renamed and with coverage marks (refine.py). */\n"
                        f"#define {self.f['c_name']} fntest_original\n" + code)
        ok, msg = self.compile(src, self.obj("fntest_original"))
        if not ok:
            raise RuntimeError("the original translation didn't compile for fntest:\n" + clip(msg))
        ok, msg = self.compile(self.s.fntest_c, self.obj("fntest_equiv"))
        if not ok:
            raise RuntimeError("fntest.c didn't compile:\n" + clip(msg))
        self._orig_obj[ubsan_key] = True
        return True

    def check_compiles(self, cand_path: Path):
        """Compiles the candidate on its own, strictly. Returns error text or ''."""
        flags = [*self.s.base_flags(), "-Wall", "-Wextra", "-Werror", "-Wno-unused-function",
                 "-Wno-unused-parameter", "-Wno-unused-variable", "-Wno-unused-but-set-variable",
                 "-Wno-unused-label"]
        st, out, err = run([self.s.cc, *flags, "-c", cand_path, "-o", self.obj("candidate_check")],
                           timeout=self.s.timeout)
        return "" if st == 0 else clip(out + err)

    def equivalence(self, cand_path: Path, tier: int, signature: dict | None, tag: str,
                    cases=None, seed=None, result_reg=True):
        """Runs the equivalence test. Returns (report dict or None, error text)."""
        self.original_object()
        wrapper = self.work / f"fntest_candidate_{tag}.c"
        write_text(wrapper, f"/* The candidate, renamed (refine.py). */\n#define {self.f['c_name']} fntest_candidate\n"
                            + read_text(cand_path))
        ok, msg = self.compile(wrapper, self.obj(f"fntest_candidate_{tag}"), extra=["-finstrument-functions"])
        if not ok:
            return None, "didn't compile inside fntest:\n" + clip(msg)
        exe = self.work / (f"fntest_{tag}" + EXE)
        st, out, err = run([self.s.cc, *self.s.ubsan_flags(), self.obj("fntest_equiv"), self.obj("fntest_original"),
                            self.obj(f"fntest_candidate_{tag}"), *FNTEST_LINK, "-o", exe, "-lm"],
                           timeout=self.s.timeout)
        if st != 0:
            return None, "fntest didn't link:\n" + clip(out + err)
        cmd = [exe, "--tier", str(tier), "--cases", str(cases or self.s.cases), "--seed", str(seed or self.s.seed),
               "--budget", str(self.s.budget), "--image", self.split.root / self.split.manifest["image"]["file"],
               "--base", self.split.manifest["image"]["base"], "--fpscr", self.s.fpscr, "--sr", self.s.sr,
               "--max-failures", "3", "--result-reg", "1" if result_reg else "0",
               "--fpscr-random", "1" if tier == 1 else "0", "--sr-random", "1" if tier == 1 else "0"]
        if tier == 2:
            kinds = [p["kind"] for p in (signature or {}).get("params", [])]
            cmd += ["--params", ",".join(kinds) if kinds else "none"]
            if self.f.get("callers_rely_on"):
                cmd += ["--preserve", ",".join(self.f["callers_rely_on"])]
        vals = interesting_values(self.original_code)
        if vals:
            cmd += ["--values", ",".join(hex8(v) for v in vals)]
        return run_report(cmd, self.s.timeout, self.work / f"fntest_{tag}.json")


def run_report(cmd, timeout, save_to: Path):
    st, out, err = run(cmd, timeout=timeout)
    if st is None:
        return None, (f"fntest timed out after {timeout} s: probably a loop that never ends "
                      "(one that doesn't touch memory isn't caught by the budget)")
    try:
        report = json.loads(out)
    except ValueError:
        detail = clip(err or out, 3000)
        if "runtime error" in err:
            return None, "the undefined-behaviour sanitizer stopped the test:\n" + detail
        return None, f"fntest crashed (status {st}):\n{detail}"
    write_json(save_to, report)
    if err.strip():
        report["stderr"] = clip(err, 2000)
    return report, ""


def callee_shape(split: Split, g: dict):
    """(argument-register mask, stack words) the stub for `g` compares."""
    st = split.state["functions"].get(g["entry"], {})
    if split.accepted(g) and st.get("tier") == 2 and st.get("signature"):
        n = len(st["signature"].get("params", []))
        return (1 << min(n, 4)) - 1, max(0, n - 4)
    mask = 0
    for r in g.get("arg_regs", []):
        mask |= 1 << (int(r[1:]) - 4)
    return mask, (g.get("stack_arg_bytes", 0) + 3) // 4


# ---------------------------------------------------------------------------
# The original C source as a benchmark


SCALAR_TYPES = {
    "int", "signed", "signed int", "unsigned", "unsigned int", "short", "short int", "signed short",
    "signed short int", "unsigned short", "unsigned short int", "char", "signed char", "unsigned char",
    "int8_t", "uint8_t", "int16_t", "uint16_t", "int32_t", "uint32_t", "_Bool", "bool",
}


def normalize_type(t: str) -> str:
    words = [w for w in t.replace("*", " * ").split()
             if w not in ("const", "volatile", "register", "static", "inline", "extern", "__inline", "__inline__")
             and not re.fullmatch(r"[A-Z][A-Z0-9_]*", w)]
    return " ".join(words)


def find_source_function(sources, name):
    """Finds `name`'s definition in the source files. Returns (path, return type,
    [param types]) or None. Types are None if they aren't plain integers."""
    for path in sources:
        text = strip_c_comments_and_strings(read_text(path))
        text = re.sub(r"__attribute__\s*\(\(.*?\)\)", " ", text)
        text = re.sub(r"^\s*#.*$", "", text, flags=re.M)
        for m in re.finditer(r"(^|[;}])([^;{}()]*?)\b" + re.escape(name) + r"\s*\(([^()]*)\)\s*\{", text, re.M):
            ret = normalize_type(m.group(2))
            if not ret or "=" in m.group(2):
                continue
            params_text = " ".join(m.group(3).split())
            params = []
            if params_text not in ("", "void"):
                for p in params_text.split(","):
                    p = normalize_type(p)
                    pm = re.fullmatch(r"(.*?)\s*\b([A-Za-z_]\w*)", p)
                    params.append(pm.group(1).strip() if pm and pm.group(1).strip() else p)
            return path, ret, params
    return None


_HEADER_SHA = {}


def header_sha(path: Path) -> str:
    """sha256 of a header, remembered per (path, modification time)."""
    key = (str(path), path.stat().st_mtime_ns if path.exists() else 0)
    if key not in _HEADER_SHA:
        _HEADER_SHA[key] = sha256_text(read_text(path)) if path.exists() else ""
    return _HEADER_SHA[key]


def cached_object(settings, src: Path, flags):
    """Compiles `src` with `flags` once per split and reuses the object while
    the file, the flags, program.h and runtime.h are unchanged. The source
    benchmark links every function of the program for each function it tests;
    without this it would compile the whole program twice per function.
    Returns (object path or None, compiler output)."""
    cache = settings.split.root / "work" / "objcache"
    cache.mkdir(parents=True, exist_ok=True)
    key = sha256_text("\0".join([settings.cc, *[str(x) for x in flags], read_text(src),
                                 header_sha(settings.split.root / "program.h"),
                                 header_sha(settings.runtime_dir / "runtime.h")]))[:32]
    obj = cache / f"{key}.o"
    if obj.is_file():
        return obj, ""
    tmp = cache / f"{key}.{os.getpid()}.tmp.o"
    st, o, e = run([settings.cc, *flags, "-c", src, "-o", tmp], timeout=settings.timeout)
    if st != 0:
        tmp.unlink(missing_ok=True)
        return None, o + e
    os.replace(tmp, obj)
    return obj, ""


def source_benchmark(settings: Settings, f: dict, variants: dict):
    """Runs fntest's source mode for `f` against each program variant
    (name -> {entry: file}). Returns {variant: summary} or a reason string."""
    name = f.get("name")
    if not settings.sources:
        return "no --source given"
    if not name:
        return "no symbol name"
    found = find_source_function(settings.sources, name)
    if not found:
        return f"`{name}` not found in the source"
    path, ret, params = found
    if ret != "void" and ret not in SCALAR_TYPES or any(p not in SCALAR_TYPES for p in params):
        return f"not integers only: {ret} {name}({', '.join(params)})"
    if len(params) > 12:
        return "too many parameters"
    if ret == "void":
        return "returns void (nothing to compare without pointers)"

    work = settings.split.work_dir(f) / "source"
    work.mkdir(parents=True, exist_ok=True)
    conv = "\n".join(f"    case {i}: return (uint32_t)({t})raw;" for i, t in enumerate(params))
    call_args = ", ".join(f"({t})a[{i}]" for i, t in enumerate(params))
    wrapper = work / "fntest_source.c"
    write_text(wrapper, f"""/* Generated by refine.py: calls {name}() in the original C source (fntest source mode). */
#define main fntest_source_main
#include "{path.as_posix()}"
#undef main
#include <stdint.h>
const unsigned fntest_source_params = {len(params)}u;
const int fntest_source_returns = 1;
uint32_t fntest_source_arg(unsigned i, uint32_t raw);
uint32_t fntest_source_call(const uint32_t* a);
uint32_t fntest_source_arg(unsigned i, uint32_t raw) {{
    switch (i) {{
{conv}
    }}
    return raw;
}}
uint32_t fntest_source_call(const uint32_t* a) {{
    (void)a;
    return (uint32_t){name}({call_args});
}}
""")
    write_text(work / "fntest_case.h", f'#define FNTEST_FUNCTION "{f["c_name"]}"\n#define FNTEST_ENTRY {f["entry"]}u\n'
                                       "#define FNTEST_FUNCTIONS(X)\n#define FNTEST_LABELS(X)\n")
    cc, ub = settings.cc, settings.ubsan_flags()
    common = [*settings.base_flags(), f"-I{work}", "-DSH4_FATAL_HANDLER=fntest_fatal", *ub]
    objs = []
    st, o, e = run([cc, *common, "-DFNTEST_SOURCE", "-c", settings.fntest_c, "-o", work / "fntest_source_main.o"],
                   timeout=settings.timeout)
    if st != 0:
        return "fntest.c (source mode) didn't compile: " + clip(o + e, 500)
    objs.append(work / "fntest_source_main.o")
    # No sanitizer on the native source: an input it wasn't written for
    # (division by zero ...) should trap, which fntest catches and leaves out,
    # rather than end the test.
    src_flags = ["-O1", "-fwrapv", *[f"-I{d}" for d in settings.source_includes],
                 *[f"-D{d}" for d in settings.source_defines]]
    st, o, e = run([cc, *src_flags, "-c", wrapper, "-o", work / "fntest_source.o"], timeout=settings.timeout)
    if st != 0:
        return "the source wrapper didn't compile: " + clip(o + e, 800)
    objs.append(work / "fntest_source.o")
    for i, other in enumerate(settings.sources):
        if other != path:
            obj = work / f"source_{i}.o"
            st, o, e = run([cc, *src_flags, f"-Dmain=fntest_source_main_{i}", "-c", other, "-o", obj],
                           timeout=settings.timeout)
            if st != 0:
                return f"{other.name} didn't compile: " + clip(o + e, 800)
            objs.append(obj)
    # The program's own files don't depend on the function under test, so
    # they're compiled once per split and reused (cached_object).
    # -finstrument-functions: plain C recursion counts against fntest's budget
    # and stack check too (see fntest.c).
    program_flags = [*settings.base_flags(), "-DSH4_FATAL_HANDLER=fntest_fatal", *ub, "-finstrument-functions"]
    table_obj, msg = cached_object(settings, settings.split.root / "table.c", program_flags)
    if table_obj is None:
        return "table.c didn't compile: " + clip(msg, 500)
    # The gate: the original translation of this function, with fntest_mark()
    # at its labels, renamed fntest_gate (see fntest.c). It decides which
    # cases can be compared, for every variant.
    gate_src = work / "fntest_gate.c"
    gate_code = instrument(read_text(settings.split.original_path(f))).replace(
        '#include "program.h"\n', '#include "program.h"\nvoid fntest_mark(uint32_t label);\n', 1)
    write_text(gate_src, f"/* The original translation, instrumented and renamed (refine.py). */\n"
                         f"#define {f['c_name']} fntest_gate\n" + gate_code)
    gate_obj, msg = cached_object(settings, gate_src, program_flags)
    if gate_obj is None:
        return "the original translation didn't compile as the gate: " + clip(msg, 500)
    objs.append(gate_obj)

    results = {}
    for variant, files in variants.items():
        vobjs = []
        for entry, file in sorted(files.items()):
            obj, msg = cached_object(settings, Path(file), program_flags)
            if obj is None:
                results[variant] = {"error": f"{Path(file).name} didn't compile: " + clip(msg, 500)}
                break
            vobjs.append(obj)
        else:
            exe = work / (f"fntest_source_{variant}" + EXE)
            st, o, e = run([cc, *ub, *objs, *vobjs, table_obj, *FNTEST_LINK, "-o", exe, "-lm"],
                           timeout=settings.timeout)
            if st != 0:
                results[variant] = {"error": "didn't link: " + clip(o + e, 800)}
                continue
            report, err = run_report([exe, "--cases", str(settings.cases), "--seed", str(settings.seed),
                                      "--budget", str(settings.budget), "--image",
                                      settings.split.root / settings.split.manifest["image"]["file"], "--base",
                                      settings.split.manifest["image"]["base"], "--fpscr", settings.fpscr, "--sr",
                                      settings.sr, "--max-failures", "2"],
                                     settings.timeout, work / f"report_{variant}.json")
            if report is None:
                results[variant] = {"error": err}
            else:
                results[variant] = {k: report[k] for k in ("passed", "failed", "inconclusive")}
                if report.get("inconclusive_reasons"):
                    results[variant]["inconclusive_reasons"] = report["inconclusive_reasons"]
                if report["failures"]:
                    results[variant]["first_failure"] = report["failures"][0]
    results["prototype"] = f"{ret} {name}({', '.join(params)})"
    return results


def bench_verdict(v) -> str:
    """ok / FAIL / n/a (no case could be compared) / error, for one variant's
    source-benchmark result."""
    if not isinstance(v, dict) or "error" in v:
        return "error"
    if v.get("failed"):
        return "FAIL"
    return "ok" if v.get("passed") else "n/a"


def bench_why_not(v) -> str:
    """Why no case could be compared, from fntest's inconclusive reasons."""
    r = (v or {}).get("inconclusive_reasons") or {}
    parts = []
    if r.get("unset_memory"):
        parts.append("it reads global memory the program sets up elsewhere")
    if r.get("too_long"):
        parts.append("it runs too long on most inputs")
    if r.get("source_trapped"):
        parts.append("the C source traps on the inputs (e.g. division by zero)")
    return ", ".join(parts) or "no usable inputs"


def variant_files(split: Split, use_refined=None, override=None):
    """{entry: file} for a whole program: originals, or accepted rewrites where
    use_refined says so, plus `override` ({entry: file})."""
    files = {}
    for g in split.functions:
        if use_refined and use_refined(g):
            files[g["entry"]] = split.refined_path(g)
        else:
            files[g["entry"]] = split.original_path(g)
    files.update(override or {})
    return files


# ---------------------------------------------------------------------------
# Talking to Claude


SCHEMA = {
    "type": "object",
    "properties": {
        "tier": {"type": "integer", "enum": [2, 1]},
        "function_name": {"type": "string"},
        "signature": {
            "type": "object",
            "properties": {
                "return_kind": {"type": "string", "enum": list(RETURN_KINDS)},
                "params": {
                    "type": "array",
                    "items": {
                        "type": "object",
                        "properties": {"name": {"type": "string"}, "kind": {"type": "string", "enum": list(KINDS)}},
                        "required": ["name", "kind"],
                        "additionalProperties": False,
                    },
                },
            },
            "required": ["return_kind", "params"],
            "additionalProperties": False,
        },
        "refined_c": {"type": "string"},
        "assumptions": {"type": "array", "items": {"type": "string"}},
        "summary": {"type": "string"},
    },
    "required": ["tier", "function_name", "signature", "refined_c", "assumptions", "summary"],
    "additionalProperties": False,
}

SYSTEM_PROMPT = """You rewrite C produced by a static recompiler for the Sega Dreamcast (Hitachi SH-4 CPU) into readable C that does exactly the same thing.

# The input
Each request is one recompiled guest function: its address and symbol, its disassembly, facts from a static analysis, and the "original translation" - C that follows the machine code instruction by instruction. It works on a CPUState* (r[0..15], pr, gbr, mach, macl, the T/S/Q/M flags as sr_t/sr_s/sr_q/sr_m, the FPU registers, the system registers; the struct is at the end) and reaches guest memory through runtime helpers. Its control flow is gotos between labels named after guest addresses; its temporaries are named bN_tM. Treat the original translation as correct: your rewrite is tested against it.

# The output
JSON fields:
- tier: 2 or 1 (see below). Answer at the tier requested; you may answer 1 when 2 was requested if the function can't meet the Tier 2 rules, and say why in assumptions.
- function_name: a descriptive C identifier for what it does (clamp, copy_words, vec3_dot...). Use the symbol name without its leading underscore when there is a meaningful one.
- signature: Tier 2: return_kind (void, i32, u32 or ptr) and params in order, each {name, kind} with kind i32, u32 or ptr (ptr = a guest address). Tier 1: return_kind "void" and no params.
- refined_c: the complete C99 file.
- assumptions: what you relied on that the code doesn't make obvious ("r5 is a byte count").
- summary: one or two sentences on what the function does.

# Rules for every tier
- Start with #include "program.h" (it includes runtime.h and declares every sh4_fn_ function). Other includes allowed: <stdint.h>, <stddef.h>, <stdbool.h>, <string.h>, <limits.h>.
- Define exactly one external function, void sh4_fn_XXXXXXXX(CPUState* cpu), with the original's name. Every other function you write is static. No global or static variables except static const tables.
- Guest memory only through sh4_read8/sh4_read16/sh4_read32(cpu, addr) (results zero-extended) and sh4_write8/sh4_write16/sh4_write32(cpu, addr, value). Never use cpu->ram or host pointers into guest memory. Every write stays, in its original order: same address, same size, same value; never add one. Reads may be merged or left out when the value can't have changed in between. Main RAM is physical 0x0C000000-0x0FFFFFFF in any mirror (0x0C..., 0x8C..., 0xAC...); every access anywhere else is to hardware and must stay exactly as it is, in the same order.
- C semantics: do arithmetic that can overflow in uint32_t - signed overflow is undefined behaviour, and the tests are built with the undefined-behaviour sanitizer where it's available. Convert to int32_t for signed comparisons and results. Shift counts must be 0-31; for an arithmetic right shift of a possibly negative value, write it with unsigned operations as the original does. Keep division sequences (sh4_div1 ...) or reproduce their exact results, division by zero included.
- Runtime helpers the original calls (FPU operations, sh4_shad, sh4_div1, sh4_mac_l, sh4_write_sr, sh4_write_fpscr, sh4_unimplemented, sh4_unrecompiled, ...) can be called the same way; their effects on cpu must stay the same. A stop (sh4_unimplemented etc.) must stay where it is, with the same arguments.
- Calls to other guest functions: the same calls in the same order with the same argument values. Every callee is a black box: don't assume what it computes, whatever its name - the tests replace callees with stubs that return arbitrary values. Write calls as
    sh4_invokeN(cpu, sh4_fn_YYYYYYYY, RET, a0, ...)  for a recompiled function (N = 0 to 4 arguments, which go in R4-R7)
    sh4_invoke_atN(cpu, ADDR, RET, a0, ...)          for a call through a register (a function pointer; JSR in the original)
  where RET is the return address the original stores in cpu->pr before that call. They return the callee's R0. A tail jump in the original (sh4_jump(...) followed by return) becomes such a call whose result is returned; use the address of the jump's delay slot + 2 as RET.
- Readability is the point: descriptive names, structured control flow (if/else, while, for, switch) instead of goto, no bN_tM temporaries, comments only where they help, idiomatic types (int32_t for signed values, uint32_t for addresses and bit patterns, bool for flags).

# Tier 2: calling-convention level (preferred)
The function becomes ordinary C with a real signature, called by a small shim:
    static int32_t clamp(CPUState* cpu, int32_t x, int32_t lo, int32_t hi) { ... }
    void sh4_fn_8C010030(CPUState* cpu) {
        const uint32_t ret = cpu->pr;
        cpu->r[0] = (uint32_t)clamp(cpu, (int32_t)cpu->r[4], (int32_t)cpu->r[5], (int32_t)cpu->r[6]);
        cpu->pc = ret;
    }
Pass cpu only to functions that need it (memory or calls). The shim must read cpu->pr before anything else and end with cpu->pc = that value.
This follows the GCC SH-4 calling convention: arguments in R4-R7, then on the guest stack at cpu->r[15] + 0, + 4, ... (read those in the shim with sh4_read32); the result in R0. The test checks: where it returns; R0 when return_kind isn't void; memory outside its own stack frame; hardware accesses; calls, with the argument registers and stack arguments each callee reads; and every register the convention says survives a call: R8-R15, GBR, FR12-FR15, XF0-XF15, FPSCR, the S bit and the rest of SR, the system registers and banks. It does not check - so don't reproduce - R0-R7 apart from the result, T, Q, M, MACH, MACL, PR, FPUL, FR0-FR11, or what the original keeps in its stack frame (saved registers, spills, local arrays): use C locals, and leave cpu->r[15] alone except around a call with more than four arguments, where you store the extra ones at the new cpu->r[15] + 0, + 4, ... and put r15 back afterwards.
Use Tier 2 only when the function follows the convention: it reads no register at entry except its arguments, R15, PR and the preserved registers it saves and restores; it has no float arguments or result; it doesn't change SR, FPSCR, the banks or system registers; and its result is a 32-bit value in R0 or nothing. Otherwise answer Tier 1.
return_kind void is right only when callers don't read R0 afterwards; the request says what the analysis found.

# Tier 1: exact state (fallback)
Keep the original's register-level behaviour exactly. On return, every register, flag, PR, FPU and system register, and all memory - the stack frame included: the same pushes and pops of the same values at the same addresses - must match; at every call and every stop (sh4_unimplemented, sh4_unrecompiled, a failed check) the complete register state must match too. The test varies the entry FPSCR (PR, SZ, FR, rounding, DN) and SR (MD, RB, BL, FD, IMASK), so keep the original's per-mode cases and checks. You still restructure it: name values, turn gotos into loops and conditionals, fold redundant moves, and say what it does. Writes to cpu-> fields matter only for their value at the next call, stop, or the return.

# When a test fails
You get the inputs and the differences (original = the original translation's value, candidate = yours). Find the cause, fix it, and send the whole file again.
"""


def runtime_reference(runtime_dir: Path) -> str:
    """CPUState and the refined-call helpers, from runtime.h, for the system prompt."""
    text = read_text(runtime_dir / "runtime.h")
    m = re.search(r"struct CPUState \{.*?\n\};", text, re.S)
    calls = re.findall(r"static inline uint32_t (sh4_invoke\w*\([^)]*\))", text)
    out = ["# runtime.h reference", "```c", m.group(0) if m else "(CPUState not found)", "```",
           "Call helpers (each returns the callee's R0):", "```c"]
    out += [f"uint32_t {c};" for c in calls]
    out.append("```")
    return "\n".join(out)


def helper_prototypes(runtime_dir: Path, code: str):
    text = read_text(runtime_dir / "runtime.h")
    used = sorted(set(re.findall(r"\b(sh4_[a-z0-9_]+)\s*\(", code)))
    protos = []
    for name in used:
        m = re.search(r"static inline ([^;{]*?\b" + re.escape(name) + r"\s*\([^)]*\))", text)
        if m:
            protos.append(" ".join(m.group(1).split()) + ";")
    return protos


def build_request(split: Split, settings: Settings, f: dict, tier: int) -> str:
    code = read_text(split.original_path(f))
    names = {g["entry"]: g for g in split.functions}
    lines = [f"Refine {split.label(f)}: guest code {f['entry']}-{f['end']}, {f['instructions']} instructions.",
             f"Requested tier: {tier}.", "", "Analysis (approximate - the tests decide):"]
    lines.append(f"- registers read before being written: {', '.join(f['entry_reads']) or 'none'}")
    lines.append(f"- argument registers read: {', '.join(f['arg_regs']) or 'none'}")
    lines.append(f"- stack arguments read: {f['stack_arg_bytes']} bytes" if f["stack_arg_bytes"] else
                 "- stack arguments read: none")
    if f.get("callers_rely_on"):
        lines.append(f"- callers also rely on it leaving {', '.join(f['callers_rely_on'])} unchanged (GCC compiled "
                     "them knowing it doesn't touch them): at Tier 2 those must keep their entry values too")
    lines.append({"used": "- result: callers read R0 after calling it (it returns a value)",
                  "unused": "- result: no caller reads R0 after calling it",
                  "unknown": "- result: unknown (no known callers)"}[f["result"]])
    flags = [k for k in ("loops", "fpu", "system", "indirect_calls", "indirect_jumps") if f.get(k)]
    lines.append(f"- notable: {', '.join(flags) if flags else 'nothing (no loops, FPU, system state or indirect jumps)'}")
    if f.get("stops") or f.get("unrecompiled_exits"):
        lines.append(f"- stops: {f.get('stops', 0)} untranslated instruction(s), "
                     f"{f.get('unrecompiled_exits', 0)} exit(s) to unrecompiled code - keep them")
    if f["calls"]:
        lines.append("- calls:")
        for c in f["calls"]:
            g = names.get(c["target"]) if c.get("target") else None
            who = split.label(g) if g else (c["target"] or "a run-time address")
            how = "tail jump" if c["tail"] else ("JSR" if c["indirect"] else "BSR") + f" at {c['pc']}"
            extra = "" if c["tail"] else f", returns to {c['return']}" + (", R0 read afterwards" if c["result_read"] else "")
            if c.get("relied_on"):
                extra += f"; afterwards this code reads {', '.join(c['relied_on'])} without setting them first"
            lines.append(f"  - {how} -> {who}{extra}")
        lines.append("")
        lines.append("Callees:")
        for c in f["calls"]:
            g = names.get(c["target"]) if c.get("target") else None
            if not g:
                continue
            st = split.state["functions"].get(g["entry"], {})
            if split.accepted(g) and st.get("tier") == 2:
                sig = st["signature"]
                args = ", ".join(f"{p['kind']} {p['name']}" for p in sig["params"]) or "void"
                lines.append(f"- {split.label(g)}: refined at Tier 2 as `{sig['return_kind']} {st.get('name')}({args})`"
                             + (f" - {st['summary']}" if st.get("summary") else ""))
            else:
                lines.append(f"- {split.label(g)}: reads {', '.join(g['arg_regs']) or 'no argument registers'}"
                             f"{' and ' + str(g['stack_arg_bytes']) + ' bytes of stack arguments' if g['stack_arg_bytes'] else ''}"
                             f"; result {g['result']}")
    protos = helper_prototypes(settings.runtime_dir, code)
    if protos:
        lines += ["", "Runtime helpers this translation uses:", "```c", *protos, "```"]
    lines += ["", "Disassembly:", "```", *f["disasm"], "```", "", f"Original translation ({f['file']}):", "```c",
              code.rstrip(), "```"]
    return "\n".join(lines)


def describe_failure(report: dict, tier: int) -> str:
    out = [f"fntest (Tier {tier}, {report['cases']} cases): {report['failed']} failed, {report['passed']} passed, "
           f"{report['inconclusive']} inconclusive."]
    for fail in report["failures"][:3]:
        inputs = " ".join(f"{k}={v}" for k, v in fail["inputs"].items())
        out.append(f"case {fail['case']}: inputs {inputs or '(registers only)'}")
        o, c = fail["original"], fail["candidate"]
        out.append(f"  original {o}{': ' + fail['original_stop'] if o == 'stopped' else ''}; "
                   f"candidate {c}{': ' + fail['candidate_stop'] if c == 'stopped' else ''}")
        for d in fail["differences"]:
            out.append(f"  {d['what']}: original {d['original']}, candidate {d['candidate']}")
        if fail.get("more_differences"):
            out.append(f"  ... and {fail['more_differences']} more differences")
    out.append("(Calls go to stubs that return arbitrary values computed from their arguments. Memory nobody "
               "wrote holds pseudo-random bytes. Addresses outside main RAM - NULL included - are hardware, "
               "whose accesses must stay in order. Outcome codes: 0 returned, 1 stopped, 2 ran too long.)")
    return "\n".join(out)


class ApiError(Exception):
    pass


class ClaudeClient:
    """Claude through the Messages API, with structured output and prompt caching."""

    def __init__(self, model: str, max_tokens: int, runtime_dir: Path):
        try:
            import anthropic
        except ImportError:
            raise SystemExit("refine: the anthropic package isn't installed: run  pip install anthropic")
        self.anthropic = anthropic
        self.client = anthropic.Anthropic(max_retries=4)
        self.model = model
        self.max_tokens = max_tokens
        self.system = [{"type": "text", "text": SYSTEM_PROMPT + "\n" + runtime_reference(runtime_dir),
                        "cache_control": {"type": "ephemeral"}}]

    def _create(self, **kwargs):
        try:
            return self.client.messages.create(**kwargs)
        except ValueError as e:  # the SDK wants streaming for a large max_tokens
            if "stream" not in str(e).lower():
                raise
            with self.client.messages.stream(**kwargs) as stream:
                return stream.get_final_message()

    def ask(self, messages):
        kwargs = dict(model=self.model, max_tokens=self.max_tokens, system=self.system, messages=messages)
        fmt = {"format": {"type": "json_schema", "schema": SCHEMA}}
        try:
            try:
                resp = self._create(output_config=fmt, **kwargs)
            except TypeError:  # an SDK older than output_config: pass it through untouched
                resp = self._create(extra_body={"output_config": fmt}, **kwargs)
        except self.anthropic.AuthenticationError as e:
            raise SystemExit(f"refine: the API rejected the key ({e}). Set ANTHROPIC_API_KEY to a valid key.")
        except self.anthropic.APIError as e:
            raise ApiError(str(e))
        usage = {k: getattr(resp.usage, k, 0) or 0 for k in
                 ("input_tokens", "output_tokens", "cache_creation_input_tokens", "cache_read_input_tokens")}
        if resp.stop_reason == "refusal":
            raise ApiError("the model declined this request")
        text = "".join(b.text for b in resp.content if getattr(b, "type", "") == "text")
        if resp.stop_reason == "max_tokens":
            return None, text, usage, "the answer was cut off at max_tokens"
        try:
            return json.loads(text), text, usage, ""
        except ValueError:
            return None, text, usage, "the answer wasn't valid JSON"


class IdentityClient:
    """Offline: 'rewrites' each function as itself, at Tier 1. Tests the pipeline."""

    model = "offline-identity"

    def __init__(self, split: Split):
        self.split = split
        self.current = None

    def ask(self, messages):
        code = read_text(self.split.original_path(self.current))
        answer = {"tier": 1, "function_name": self.current["c_name"],
                  "signature": {"return_kind": "void", "params": []}, "refined_c": code,
                  "assumptions": [], "summary": "Offline identity rewrite (the original translation unchanged)."}
        return answer, json.dumps(answer), {}, ""


class ReplayClient:
    """Offline: answers from DIR/<c_name>.json, <c_name>.<attempt>.json or <name>.json."""

    def __init__(self, directory: Path):
        self.dir = directory
        self.model = f"replay:{directory}"
        self.current = None
        self.attempt = 1

    def ask(self, messages):
        f = self.current
        for stem in (f"{f['c_name']}.{self.attempt}", f["c_name"], f"{f.get('name')}.{self.attempt}", f.get("name")):
            if stem and (self.dir / f"{stem}.json").is_file():
                text = read_text(self.dir / f"{stem}.json")
                return json.loads(text), text, {}, ""
        raise ApiError(f"no canned response for {f['c_name']} in {self.dir}")


def check_answer(answer: dict, requested_tier: int):
    """Problems with the answer's shape that the schema can't express."""
    problems = []
    if answer.get("tier") not in (1, 2):
        problems.append("tier must be 1 or 2")
    elif answer["tier"] > requested_tier:
        problems.append(f"Tier {requested_tier} was requested; answer at that tier or below")
    sig = answer.get("signature") or {}
    if answer.get("tier") == 2:
        if sig.get("return_kind") not in RETURN_KINDS:
            problems.append("signature.return_kind must be void, i32, u32 or ptr")
        params = sig.get("params") or []
        if len(params) > 12:
            problems.append("at most 12 parameters")
        if any(p.get("kind") not in KINDS for p in params):
            problems.append("parameter kinds must be i32, u32 or ptr")
    if not re.fullmatch(r"[A-Za-z_]\w*", answer.get("function_name") or ""):
        problems.append("function_name must be a C identifier")
    if not (answer.get("refined_c") or "").strip():
        problems.append("refined_c is empty")
    return problems


# ---------------------------------------------------------------------------
# The refinement loop for one function


def file_header(split: Split, f: dict, answer: dict, report: dict, model: str, original_sha: str) -> str:
    sig = answer["signature"]
    lines = [f"{f['c_name']}{' - ' + f['symbol'] if f.get('symbol') else ''} - refined by refine.py "
             f"({model}), Tier {answer['tier']}"]
    if answer["tier"] == 2:
        args = ", ".join(f"{p['kind']} {p['name']}" for p in sig["params"]) or "void"
        lines.append(f"{sig['return_kind']} {answer['function_name']}({args})")
    lines.append(f"Equivalent to the original translation ({f['file']}) on {report['passed']} generated cases "
                 f"(fntest seed {report['seed']}; {report['inconclusive']} inconclusive).")
    lines.append(f"Original sha256 {original_sha[:16]}...")
    if answer.get("summary"):
        lines += ["", answer["summary"]]
    for a in answer.get("assumptions") or []:
        lines.append("Assumes: " + a)
    wrapped = []
    for l in lines:
        wrapped += wrap(l) or [""]
    body = "\n".join((" * " + l).rstrip() for l in wrapped).replace("*/", "* /")
    return "/* " + body[3:] + "\n */\n"


def wrap(text, width=76):
    words, out, cur = text.split(), [], ""
    for w in words:
        if cur and len(cur) + 1 + len(w) > width:
            out.append(cur)
            cur = w
        else:
            cur = f"{cur} {w}" if cur else w
    if cur:
        out.append(cur)
    return out


def test_candidate(settings, split, f, ft: Fntest, answer, tag):
    """Lint, compile and run fntest. Returns (ok, report, feedback, kind)."""
    code = answer["refined_c"]
    if '#include "program.h"' not in code and '#include "runtime.h"' not in code:
        code = '#include "program.h"\n' + code
        answer["refined_c"] = code
    errors, _ = lint_candidate(code, f["c_name"])
    if errors:
        return False, None, "The file breaks these rules:\n" + "\n".join("- " + e for e in errors), "lint"
    tier = answer["tier"]
    sig = answer["signature"] if tier == 2 else None
    result_reg = True
    if tier == 2 and sig["return_kind"] == "void":
        if f["result"] == "used":
            return False, None, ("return_kind is void, but callers read R0 after calling this function, so it "
                                 "returns a value: declare it."), "signature"
        result_reg = False
    cand = ft.work / f"candidate_{tag}.c"
    write_text(cand, code)
    err = ft.check_compiles(cand)
    if err:
        return False, None, "It doesn't compile cleanly (-Wall -Wextra -Werror):\n" + err, "compile"
    report, err = ft.equivalence(cand, tier, sig, tag, result_reg=result_reg)
    if report is None:
        return False, None, err, "fntest"
    if report["failed"]:
        return False, report, describe_failure(report, tier), "mismatch"
    outcomes = report["original_outcomes"]
    if report["passed"] < max(20, report["cases"] // 20):
        return False, report, (f"Too few conclusive cases ({report['passed']} of {report['cases']}): the original runs "
                               "past the test's budget on most inputs."), "inconclusive"
    if tier == 2 and outcomes["returned"] < report["cases"] // 10:
        sample = next((x.get("original_stop") for x in report["failures"] if x.get("original_stop")), "")
        return False, report, (f"The original stopped on {outcomes['stopped']} of {report['cases']} inputs generated "
                               "from your signature, so it was hardly tested. If a parameter is an address, declare "
                               "it ptr." + (f" (e.g. {sample})" if sample else "")), "weak"
    return True, report, "", "accepted"


def refine_function(settings, split, f, client, attempts, tiers, use_source, quiet=False):
    st = split.fn_state(f)
    original = read_text(split.original_path(f))
    original_sha = sha256_text(original)
    ft = Fntest(settings, f)
    try:
        ft.original_object()
    except RuntimeError as e:
        st.update(status="error", detail=str(e), time=now())
        return st
    history = []
    st.update(status="working", attempts=history, original_sha256=original_sha, model=client.model)
    total = 0
    for tier in tiers:
        request = build_request(split, settings, f, tier)
        messages = [{"role": "user", "content": [{"type": "text", "text": request,
                                                    "cache_control": {"type": "ephemeral"}}]}]
        for n in range(1, attempts + 1):
            total += 1
            tag = f"t{tier}_a{n}"
            system = getattr(client, "system", None)
            write_json(ft.work / f"{tag}_request.json",
                       {"model": client.model, "system": system[0]["text"] if system else SYSTEM_PROMPT,
                        "messages": messages})
            if hasattr(client, "current"):
                client.current = f
            if hasattr(client, "attempt"):
                client.attempt = total
            try:
                answer, raw, usage, problem = client.ask(messages)
            except ApiError as e:
                history.append({"tier": tier, "attempt": n, "result": "api_error", "detail": str(e)})
                if not quiet:
                    log(f"    Tier {tier}, attempt {n}: API error: {e}")
                break
            for k, v in usage.items():
                split.state["usage"][k] = split.state["usage"].get(k, 0) + v
            write_text(ft.work / f"{tag}_response.json", raw)
            if answer is not None:
                problems = check_answer(answer, tier)
                problem = "; ".join(problems)
            if problem:
                ok, report, feedback, kind = False, None, f"The answer can't be used: {problem}.", "answer"
            else:
                ok, report, feedback, kind = test_candidate(settings, split, f, ft, answer, tag)
            entry = {"tier": tier, "attempt": n, "answered_tier": (answer or {}).get("tier"), "result": kind,
                     "usage": usage}
            if feedback:
                entry["detail"] = clip(feedback, 1500)
            history.append(entry)
            if not quiet:
                answered = (answer or {}).get("tier")
                how = f"Tier {tier}" + (f" (answered at Tier {answered})" if answered and answered != tier else "")
                log(f"    {how}, attempt {n}: {kind}" + ("" if ok else f" - {feedback.splitlines()[0]}"))
            if ok:
                return accept(settings, split, f, st, answer, report, client.model, original_sha, use_source,
                              ft, tag, quiet)
            if kind == "inconclusive":
                break  # not something the model can fix
            messages = messages + [
                {"role": "assistant", "content": raw.strip() or "(no answer)"},
                {"role": "user", "content": f"That version failed.\n{feedback}\n\nFix it and send the whole file "
                                            f"again (attempt {n + 1} of {attempts} at Tier {tier})."}]
    api_down = history and history[-1]["result"] == "api_error"
    st.update(status="error" if api_down else "rejected", time=now())
    if api_down:
        st["detail"] = history[-1]["detail"]
    else:
        st.pop("detail", None)
    return st


def accept(settings, split, f, st, answer, report, model, original_sha, use_source, ft, tag, quiet):
    code = answer["refined_c"]
    final = file_header(split, f, answer, report, model, original_sha) + code.lstrip()
    bench = None
    if use_source:
        cand = ft.work / f"candidate_{tag}.c"
        variants = {"recompiled": variant_files(split),
                    "refined": variant_files(split, override={f["entry"]: cand})}
        bench = source_benchmark(settings, f, variants)
    st.update(name=answer["function_name"], tier=answer["tier"],
              signature=answer["signature"] if answer["tier"] == 2 else None,
              summary=answer.get("summary", ""), assumptions=answer.get("assumptions", []),
              fntest=dict({k: report[k] for k in ("cases", "seed", "passed", "failed", "inconclusive")},
                          coverage_missed=report["coverage"]["missed"], labels=report["coverage"]["labels"]),
              readability={"original": readability(read_text(split.original_path(f))), "refined": readability(code)},
              source_benchmark=bench, time=now())
    if f["result"] == "unknown" and answer["tier"] == 2 and answer["signature"]["return_kind"] == "void":
        st["assumptions"] = list(st["assumptions"]) + ["void: no known caller, so R0 wasn't compared"]
    missed_bug = (isinstance(bench, dict) and bench.get("refined", {}).get("failed")
                  and not bench.get("recompiled", {}).get("failed"))
    if missed_bug:
        st.update(status="rejected_by_benchmark")
        st["detail"] = ("passed the equivalence test but disagrees with the original C source, which the "
                        "recompiled translation agrees with: the equivalence test missed a difference")
        split.refined_path(f).unlink(missing_ok=True)
        if not quiet:
            log("    REJECTED by the source benchmark (the equivalence test missed a bug - see refine_state.json)")
        return st
    write_text(split.refined_path(f), final)
    st.update(status="accepted", refined_sha256=sha256_text(final), file=str(split.refined_path(f).relative_to(split.root)))
    st.pop("detail", None)
    if isinstance(bench, dict) and bench.get("recompiled", {}).get("failed"):
        st["detail"] = ("the recompiled translation itself disagrees with the original C source: a recompiler bug, "
                        "or the source isn't what the binary was built from (see work/.../source/report_recompiled.json)")
        if not quiet:
            log("    WARNING: the recompiled translation disagrees with the C source - " + st["detail"].split(": ", 1)[1])
    if not quiet:
        cov = report["coverage"]
        log(f"    accepted at Tier {answer['tier']} as {answer['function_name']}: {report['passed']} cases"
            + (f", {len(cov['missed'])} of {cov['labels']} branch targets never reached" if cov["missed"] else ""))
        if isinstance(bench, dict):
            parts = []
            for k, v in bench.items():
                if k == "prototype":
                    continue
                if "error" in v:
                    parts.append(f"{k}: {v['error'][:80]}")
                elif bench_verdict(v) == "n/a":
                    parts.append(f"{k}: couldn't compare ({bench_why_not(v)})")
                else:
                    parts.append(f"{k} {v.get('passed', 0)} passed / {v.get('failed', 0)} failed")
            log("    source benchmark: " + ", ".join(parts))
    return st


# ---------------------------------------------------------------------------
# Commands


def make_client(args, split):
    if args.offline:
        if args.offline == "identity":
            return IdentityClient(split)
        if args.offline.startswith("replay:"):
            return ReplayClient(Path(args.offline[len("replay:"):]).resolve())
        raise SystemExit("refine: --offline is identity or replay:DIR")
    return ClaudeClient(args.model, args.max_tokens, Settings(args, split).runtime_dir)


def cmd_run(args):
    split = Split(Path(args.split))
    settings = Settings(args, split)
    client = make_client(args, split)
    tiers = [int(t) for t in args.tiers.split(",")]
    todo, redo_offline = [], 0
    for f in split.callee_first(split.select(args.only)):
        st = split.state["functions"].get(f["entry"], {})
        # A rewrite accepted in an offline run (--offline identity / replay) was
        # only a check of the process: a run with the API redoes it.
        made_offline = str(st.get("model", "")).startswith(("offline-", "replay:"))
        if not args.force and split.accepted(f) and not (made_offline and not args.offline):
            continue
        if made_offline and not args.offline and split.accepted(f):
            redo_offline += 1
        if not args.force and st.get("status") in ("rejected", "rejected_by_benchmark") and not args.retry_rejected:
            continue
        if f["instructions"] > args.max_instructions:
            split.fn_state(f).update(status="skipped", detail=f"{f['instructions']} instructions > --max-instructions")
            continue
        todo.append(f)
    if args.limit is not None:
        todo = todo[:args.limit]
    log(f"refine: {len(todo)} function(s) to refine with {client.model}"
        + (", undefined-behaviour sanitizer on" if settings.ubsan_flags() else ""))
    if redo_offline:
        log(f"refine: {redo_offline} of them were only accepted by an offline run before; refining them for real")
    t0 = time.time()
    for i, f in enumerate(todo, 1):
        log(f"[{i}/{len(todo)}] {split.label(f)}")
        refine_function(settings, split, f, client, args.attempts, tiers, bool(settings.sources))
        split.save_state()
    split.save_state()
    u = split.state["usage"]
    log(f"done in {time.time() - t0:.0f} s. Tokens so far: {u.get('input_tokens', 0)} in "
        f"(+{u.get('cache_read_input_tokens', 0)} cached reads, {u.get('cache_creation_input_tokens', 0)} cache writes), "
        f"{u.get('output_tokens', 0)} out")
    cmd_status(args, split)
    return 0


def cmd_status(args, split=None):
    split = split or Split(Path(args.split))
    rows, counts = [], {}
    for f in split.functions:
        st = split.state["functions"].get(f["entry"], {})
        status = st.get("status", "pending")
        if status == "accepted" and not split.accepted(f):
            status = "stale"
        counts[status] = counts.get(status, 0) + 1
        sig = ""
        if status in ("accepted", "stale") and st.get("tier") == 2 and st.get("signature"):
            s = st["signature"]
            sig = f"{s['return_kind']} {st.get('name')}({', '.join(p['kind'] for p in s['params'])})"
        elif status in ("accepted", "stale"):
            sig = f"{st.get('name')} (exact state)"
        bench = st.get("source_benchmark")
        b = ""
        if isinstance(bench, dict):
            b = " ".join(f"{k}:{bench_verdict(v)}" for k, v in bench.items() if k != "prototype")
        rows.append((f["c_name"], f.get("name") or "", status, str(st.get("tier") or ""), sig, b))
    widths = [max(len(r[i]) for r in rows + [("function", "symbol", "status", "tier", "refined as", "source")])
              for i in range(6)]
    for r in [("function", "symbol", "status", "tier", "refined as", "source")] + rows:
        log("  ".join(c.ljust(w) for c, w in zip(r, widths)).rstrip())
    log("  " + ", ".join(f"{v} {k}" for k, v in sorted(counts.items())))
    return 0


def cmd_check(args):
    split = Split(Path(args.split))
    settings = Settings(args, split)
    bad = 0
    for f in split.select(args.only):
        if not split.accepted(f):
            continue
        st = split.state["functions"][f["entry"]]
        ft = Fntest(settings, f)
        sig = st.get("signature")
        result_reg = not (st["tier"] == 2 and sig and sig["return_kind"] == "void")
        report, err = ft.equivalence(split.refined_path(f), st["tier"], sig, "check", result_reg=result_reg)
        ok = report is not None and report["failed"] == 0
        log(f"{'ok  ' if ok else 'FAIL'} {split.label(f)}: "
            + (f"{report['passed']} passed, {report['failed']} failed, {report['inconclusive']} inconclusive"
               if report else err.splitlines()[0]))
        if not ok:
            bad += 1
            st["status"] = "failed_check"
            st["detail"] = clip(describe_failure(report, st["tier"]) if report else err, 1500)
    split.save_state()
    return 1 if bad else 0


def cmd_build(args, split=None):
    split = split or Split(Path(args.split))
    settings = Settings(args, split)
    out = split.root / "program_refined"
    out.mkdir(exist_ok=True)
    for old in out.glob("fn_*.c"):
        old.unlink()
    used = 0
    for f in split.functions:
        src = split.refined_path(f) if split.accepted(f) else split.original_path(f)
        used += src.parent.name == "refined"
        shutil.copyfile(src, out / Path(f["file"]).name)
    bad = []
    for c in sorted(out.glob("fn_*.c")) + [split.root / "table.c"]:
        st, o, e = run([settings.cc, *settings.base_flags(), "-Wall", "-c", c, "-o", split.root / "work" / "build_check.o"],
                       timeout=settings.timeout)
        if st != 0:
            bad.append(f"{c.name}:\n{clip(o + e, 1500)}")
    log(f"build: {out} has {len(split.functions)} functions, {used} of them refined")
    if bad:
        log("build: these don't compile:\n" + "\n".join(bad))
        return 1
    root = rel(split.root)
    log("Compile the refined program like the original, e.g.:\n  "
        f"{settings.cc} -std=c99 -I{rel(settings.runtime_dir)} -I{root} "
        f"{os.path.join(root, 'program_refined', 'fn_*.c')} {os.path.join(root, 'table.c')} YOUR_HOST_MAIN.c -lm")
    return 0


def cmd_bench(args):
    """Three-way: the native build of the source vs the recompiled and refined builds."""
    split = Split(Path(args.split))
    settings = Settings(args, split)
    if cmd_build(args, split) != 0:
        return 1
    work = split.root / "work" / "bench"
    work.mkdir(parents=True, exist_ok=True)
    inc = [f"-I{d}" for d in args.include or []]
    builds = {}
    if args.native:
        builds["native"] = [settings.cc, "-O1", *inc, *args.native]
    prog = [settings.cc, *settings.base_flags(), *inc]
    host = args.host or []
    if not host:
        raise SystemExit("refine bench: --host FILE... (the harness that runs the recompiled program) is required")
    builds["recompiled"] = prog + [str(split.original_path(f)) for f in split.functions] + [split.root / "table.c", *host]
    builds["refined"] = prog + sorted(str(p) for p in (split.root / "program_refined").glob("fn_*.c")) + \
        [split.root / "table.c", *host]
    outputs = {}
    for name, cmd in builds.items():
        exe = work / (name + EXE)
        st, o, e = run([*cmd, "-o", exe, "-lm"], timeout=settings.timeout)
        if st != 0:
            log(f"bench: the {name} build failed:\n{clip(o + e)}")
            return 1
        run_args = args.native_arg if name == "native" else args.arg
        st, o, e = run([exe, *(run_args or [])], timeout=settings.timeout)
        outputs[name] = {"status": st, "stdout": o, "stderr": e}
        write_text(work / f"{name}.txt", o)
        log(f"bench: {name}: exit {st}, {len(o.splitlines())} lines of output")
    names = list(outputs)
    same = True
    for i in range(len(names)):
        for j in range(i + 1, len(names)):
            a, b = outputs[names[i]], outputs[names[j]]
            eq = a["stdout"] == b["stdout"] and a["status"] == b["status"]
            same &= eq
            log(f"  {names[i]} vs {names[j]}: {'identical' if eq else 'DIFFERENT'}")
    split.state["bench"] = {"time": now(), "identical": same,
                            "results": {k: {"status": v["status"], "lines": len(v["stdout"].splitlines())}
                                        for k, v in outputs.items()}}
    split.save_state()
    return 0 if same else 1


def cmd_report(args):
    split = Split(Path(args.split))
    rows, sections = [], []
    for f in split.functions:
        st = split.state["functions"].get(f["entry"], {})
        status = st.get("status", "pending")
        if status == "accepted" and not split.accepted(f):
            status = "stale"
        original = read_text(split.original_path(f))
        refined = read_text(split.refined_path(f)) if split.refined_path(f).is_file() else ""
        ro, rr = readability(original), readability(refined) if refined else None
        fn = st.get("fntest") or {}
        bench = st.get("source_benchmark")
        if isinstance(bench, dict):
            btxt = "; ".join(f"{k}: " + (v["error"][:60] if "error" in v else
                                         f"{v['passed']} ok, {v['failed']} failed") for k, v in bench.items()
                             if k != "prototype")
        else:
            btxt = bench or ""
        sig = ""
        if st.get("tier") == 2 and st.get("signature"):
            s = st["signature"]
            sig = f"{s['return_kind']} {st.get('name')}(" + ", ".join(f"{p['kind']} {p['name']}" for p in s["params"]) + ")"
        elif st.get("tier") == 1:
            sig = f"{st.get('name')} (exact state)"
        cov = ""
        if fn:
            cov = f"{fn.get('labels', 0) - len(fn.get('coverage_missed', []))}/{fn.get('labels', 0)}"
        rows.append(f"<tr class='{status}'><td><a href='#{f['c_name']}'>{f['c_name']}</a></td>"
                    f"<td>{html.escape(f.get('name') or '')}</td><td>{status}</td><td>{st.get('tier') or ''}</td>"
                    f"<td><code>{html.escape(sig)}</code></td><td>{fn.get('passed', '')}</td><td>{cov}</td>"
                    f"<td>{ro['lines']} &rarr; {rr['lines'] if rr else ''}</td>"
                    f"<td>{ro['gotos']} &rarr; {rr['gotos'] if rr else ''}</td><td>{html.escape(btxt)}</td></tr>")
        notes = ""
        if st.get("summary"):
            notes += f"<p>{html.escape(st['summary'])}</p>"
        for a in st.get("assumptions") or []:
            notes += f"<p class='note'>Assumes: {html.escape(a)}</p>"
        if st.get("detail"):
            notes += f"<pre class='detail'>{html.escape(st['detail'])}</pre>"
        attempts = st.get("attempts") or []
        if attempts:
            notes += "<p class='note'>Attempts: " + ", ".join(
                html.escape(f"T{a['tier']}#{a['attempt']} {a['result']}") for a in attempts) + "</p>"
        sections.append(
            f"<section id='{f['c_name']}'><h2>{f['c_name']} <small>{html.escape(f.get('symbol') or '')} "
            f"{f['entry']}-{f['end']} &middot; {status}</small></h2>{notes}<div class='pair'>"
            f"<div><h3>original translation</h3><pre>{html.escape(original)}</pre></div>"
            f"<div><h3>refined</h3><pre>{html.escape(refined) if refined else '(none - the original is used)'}</pre></div>"
            f"</div></section>")
    u = split.state.get("usage", {})
    bench = split.state.get("bench")
    btxt = ""
    if bench:
        btxt = (f"<p>Program bench ({bench['time']}): native, recompiled and refined outputs "
                f"{'are identical' if bench['identical'] else '<b>differ</b>'}.</p>")
    page = f"""<!DOCTYPE html>
<html lang="en"><head><meta charset="utf-8"><title>Refinement report - {html.escape(split.manifest.get('source', ''))}</title>
<style>
body {{ font: 14px/1.45 system-ui, sans-serif; margin: 24px; color: #1d1d1f; }}
table {{ border-collapse: collapse; font-size: 13px; }} td, th {{ border: 1px solid #ddd; padding: 4px 8px; text-align: left; }}
tr.accepted td:nth-child(3) {{ color: #18794e; font-weight: 600; }} tr.rejected td:nth-child(3),
tr.rejected_by_benchmark td:nth-child(3), tr.failed_check td:nth-child(3), tr.error td:nth-child(3) {{ color: #b42318; font-weight: 600; }}
.pair {{ display: grid; grid-template-columns: 1fr 1fr; gap: 12px; }} pre {{ background: #f6f6f8; padding: 10px; overflow: auto;
max-height: 640px; font-size: 12px; }} .note {{ color: #555; }} pre.detail {{ background: #fff4f2; }} small {{ color: #777; font-weight: normal; }}
</style></head><body>
<h1>Refinement report</h1>
<p>{html.escape(split.manifest.get('source', ''))}: {len(split.functions)} functions. Tokens: {u.get('input_tokens', 0)} in,
{u.get('cache_read_input_tokens', 0)} cached reads, {u.get('output_tokens', 0)} out.</p>{btxt}
<table><tr><th>function</th><th>symbol</th><th>status</th><th>tier</th><th>refined as</th><th>cases passed</th>
<th>branch targets reached</th><th>lines</th><th>gotos</th><th>source benchmark</th></tr>
{''.join(rows)}</table>
{''.join(sections)}
</body></html>
"""
    path = split.root / "report.html"
    write_text(path, page)
    log(f"report: {path}")
    return 0


MUTATIONS = [
    ("constant + 1", r"\b0x([0-9A-F]{8})u\b", lambda m: f"0x{(int(m.group(1), 16) + 1) & 0xFFFFFFFF:08X}u"),
    ("+ becomes -", r"(b\d+_t\d+ = [^;]*?) \+ ", lambda m: m.group(1) + " - "),
    ("- becomes +", r"(b\d+_t\d+ = [^;]*?) - ", lambda m: m.group(1) + " + "),
    (">= becomes >", r" >= ", lambda m: " > "),
    ("> becomes >=", r"\) > \(", lambda m: ") >= ("),
    ("== becomes !=", r" == ", lambda m: " != "),
    ("branch inverted", r"if \((b\d+_t\d+)\) goto", lambda m: f"if (!{m.group(1)}) goto"),
    ("store dropped", r"^\s*sh4_write(8|16|32)\(cpu, [^;]*\);$", lambda m: "    ;"),
    ("wrong register", r"cpu->r\[(\d+)\] = ", lambda m: f"cpu->r[{(int(m.group(1)) + 1) % 15}] = "),
]


def mutants(code: str, rng: random.Random, limit: int):
    """Single-change copies of the original translation (body only):
    [(description, mutant code, changed text, line)]."""
    head_end = code.find("{")
    out = []
    for desc, pattern, repl in MUTATIONS:
        spots = list(re.finditer(pattern, code[head_end:], flags=re.M))
        rng.shuffle(spots)
        for m in spots[:2]:
            a, b = head_end + m.start(), head_end + m.end()
            out.append((desc, code[:a] + repl(m) + code[b:], code[a:b].strip(), code.count("\n", 0, a) + 1))
    rng.shuffle(out)
    return out[:limit]


def selftest_function(settings, split, f, mutants_wanted, seed):
    """The selftest of one function. Returns (log lines, caught, planted,
    unreached, survivors, failures). Independent of every other function, so
    several run at once."""
    lines, survivors, failures = [], [], []
    rng = random.Random(f"{seed}:{f['entry']}")
    ft = Fntest(settings, f)
    code = ft.original_code
    try:
        ft.original_object()
    except RuntimeError as e:
        return [f"  FAIL {split.label(f)}: {e}"], 0, 0, 0, [], [f"{f['c_name']}: {e}"]
    ident = ft.work / "selftest_identity.c"
    write_text(ident, code)
    r1, e1 = ft.equivalence(ident, 1, None, "self_id1")
    params = [{"name": r, "kind": "i32"} for r in f["arg_regs"]]
    params += [{"name": f"s{i}", "kind": "i32"} for i in range(f["stack_arg_bytes"] // 4)]
    r2, e2 = ft.equivalence(ident, 2, {"return_kind": "i32", "params": params}, "self_id2")
    ok_id = r1 is not None and r1["failed"] == 0 and r2 is not None and r2["failed"] == 0
    if not ok_id:
        bad = r1 if r1 and r1["failed"] else r2
        failures.append(f"{f['c_name']}: the identity rewrite failed: "
                        f"{e1 or e2 or describe_failure(bad, 1 if bad is r1 else 2)}")
    points = coverage_points(code)
    missed = set(int(x, 16) for x in (r1 or {}).get("coverage", {}).get("missed", []))

    def unreached(line):
        """True if no generated input ever runs `line`: a candidate that
        stops there passes, since the original never gets that far."""
        src_lines = code.splitlines(keepends=True)
        src_lines[line - 1] = '    sh4_stop("fntest probe");' + src_lines[line - 1]
        probe = ft.work / "selftest_probe.c"
        write_text(probe, "".join(src_lines))
        rep, _ = ft.equivalence(probe, 1, None, "self_probe")
        return rep is not None and rep["failed"] == 0

    killed = n = unreached_here = 0
    for desc, mutant, what, line in mutants(code, rng, mutants_wanted):
        path = ft.work / "selftest_mutant.c"
        write_text(path, mutant)
        if ft.check_compiles(path):
            continue
        n += 1
        rep, err = ft.equivalence(path, 1, None, "self_mut")
        if rep is None or rep["failed"]:
            killed += 1
        elif unreached(line):
            unreached_here += 1
        else:
            survivors.append(f"{f['c_name']} line {line}: {desc} at `{what}` ({rep['passed']} cases passed, "
                             f"{rep['inconclusive']} inconclusive)")
    cov = f"{len(points) - len(missed)}/{len(points)} branch targets and FPU-mode cases reached" if points else \
        "no branches"
    lines.append(f"  {'ok  ' if ok_id else 'FAIL'} {split.label(f)}: identity {'passes' if ok_id else 'FAILS'}; "
                 f"planted bugs caught {killed}/{n}" + (f" ({unreached_here} more in code never reached)"
                                                       if unreached_here else "") + f"; {cov}")
    for pid in sorted(missed):
        lines.append(f"         never reached: {describe_point(pid, points)}")
    return lines, killed, n, unreached_here, survivors, failures


def cmd_selftest(args):
    """Without the API: identity rewrites must pass and planted bugs must be caught."""
    import concurrent.futures
    split = Split(Path(args.split))
    settings = Settings(args, split)
    chosen = split.select(args.only)
    jobs = max(1, args.jobs or os.cpu_count() or 1)
    total_killed = total = unreached_total = 0
    survivors, failures = [], []
    t0 = time.time()
    log(f"selftest: {len(chosen)} function(s), {settings.cc}"
        + (", undefined-behaviour sanitizer on" if settings.ubsan_flags() else "")   # probes once, up front
        + f", {jobs} at a time")
    # Functions are independent (each has its own work folder), so they run in
    # parallel; each one's lines are printed together when it finishes.
    with concurrent.futures.ThreadPoolExecutor(max_workers=jobs) as pool:
        futures = [pool.submit(selftest_function, settings, split, f, args.mutants, args.seed) for f in chosen]
        done = 0
        for fut in concurrent.futures.as_completed(futures):
            lines, killed, n, unreached_here, surv, fails = fut.result()
            done += 1
            for line in lines:
                log(line)
            total_killed += killed
            total += n
            unreached_total += unreached_here
            survivors += surv
            failures += fails
    log(f"selftest: {total_killed}/{total} planted bugs caught"
        + (f"; {unreached_total} more were in code no generated input reaches (so they can't be caught)"
           if unreached_total else "") + f" ({time.time() - t0:.0f} s)")
    for s_ in survivors:
        log(f"  not caught: {s_}")
    for s_ in failures:
        log(f"  FAIL: {s_}")
    if survivors:
        log("(A planted bug can be harmless - e.g. a changed constant the code never depends on - so a survivor "
            "isn't necessarily a hole; read them.)")
    return 1 if failures else 0


# Approximate prices in US dollars per million tokens (input, output, cache
# write, cache read), for the cost line of `all`. Check the current prices at
# https://platform.claude.com/docs/en/about-claude/pricing.
PRICES = {
    "claude-opus-5-5": (4.0, 20.0, 5.0, 0.20),
    "claude-sonnet-5-5": (2.0, 10.0, 2.50, 0.10),
}


def find_recompile(given):
    if given:
        return given
    for candidate in (Path.cwd() / ("recompile" + EXE), HERE / ("recompile" + EXE)):
        if candidate.exists():
            return str(candidate)
    found = shutil.which("recompile")
    if found:
        return found
    raise SystemExit("refine all: couldn't find the recompile tool; build it, or pass --recompile PATH")


def cmd_all(args):
    """The whole refinement process for one program, in order."""
    out = Path(args.out)
    elf = Path(args.program)
    if not elf.exists():
        raise SystemExit(f"refine all: {elf} not found")
    only = args.only
    if args.only_file:
        names = [n.strip() for n in read_text(Path(args.only_file)).replace("\n", ",").split(",") if n.strip()]
        only = ",".join(names + ([only] if only else []))

    def common_args(testing=True):
        a = [str(out)]
        if only:
            a += ["--only", only]
        for opt in ("cc", "runtime", "fntest"):
            if getattr(args, opt):
                a += [f"--{opt}", getattr(args, opt)]
        a += ["--timeout", str(args.timeout)]
        if testing:
            a += ["--cases", str(args.cases), "--seed", str(args.seed), "--budget", str(args.budget),
                  "--fpscr", args.fpscr, "--sr", args.sr]
            if args.no_ubsan:
                a.append("--no-ubsan")
            for opt, values in (("--source", args.source), ("--source-include", args.source_include),
                                ("--source-define", args.source_define)):
                for v in values or []:
                    a += [opt, v]
        return a

    numbering = [0]

    def step(title):
        numbering[0] += 1
        log("")
        log(f"=== Step {numbering[0]}: {title} " + "=" * max(3, 60 - len(title)))

    t0 = time.time()
    # 1. Split
    step("recompile into one file per function")
    tool = find_recompile(args.recompile)
    cmd = [tool, str(elf), "--split", str(out)]
    for e in args.add_entry or []:
        cmd += ["--add-entry", e]
    if args.recompile_args:
        cmd += shlex.split(args.recompile_args, posix=(os.name != "nt"))
    st, o, e = run(cmd, timeout=max(args.timeout, 600))
    log((o + e).strip())
    if st != 0:
        log("refine all: recompile failed; stopping.")
        return 1

    # Optional: the selftest (--selftest). Not part of the normal process: it
    # checks the checker - plants bugs and confirms fntest catches them - and
    # takes much longer than the refinement itself. `refine.py selftest SPLIT`
    # runs it on its own.
    if args.selftest:
        fingerprint = sha256_text(read_text(out / "manifest.json") + "|" + (only or "") + "|" + str(args.mutants))
        previous = Split(out).state.get("selftest", {})
        if previous.get("passed") and previous.get("fingerprint") == fingerprint and not args.rerun_selftest:
            step(f"selftest (already passed on {previous.get('time', '?')}; --rerun-selftest to run it again)")
        else:
            step("selftest: does the checker catch planted bugs? (no API)")
            if main(["selftest", *common_args(), "--mutants", str(args.mutants)]
                    + (["--jobs", str(args.jobs)] if args.jobs else [])) != 0:
                log("refine all: the selftest found a problem with the test setup itself (see FAIL above);"
                    " stopping before any API calls.")
                return 1
            split = Split(out)
            split.state["selftest"] = {"passed": True, "fingerprint": fingerprint, "time": now()}
            split.save_state()

    # Refine
    step("rewrite each function with Claude and test it against the recompiled C")
    before = dict(Split(out).state.get("usage", {}))
    run_args = ["run", *common_args(), "--model", args.model, "--max-tokens", str(args.max_tokens),
                "--attempts", str(args.attempts), "--tiers", args.tiers,
                "--max-instructions", str(args.max_instructions)]
    if args.limit is not None:
        run_args += ["--limit", str(args.limit)]
    if args.retry_rejected:
        run_args.append("--retry-rejected")
    if args.force:
        run_args.append("--force")
    if args.offline:
        run_args += ["--offline", args.offline]
    main(run_args)

    # Whole program
    bench_result = None
    if args.host:
        step("whole program: original C vs recompiled vs refined")
        bench_args = ["bench", *common_args(testing=False), "--host", *args.host]
        if args.native:
            bench_args += ["--native", *args.native]
        for d in args.include or []:
            bench_args += ["-I", d]
        for a in args.arg or []:
            bench_args += ["--arg", a]
        for a in args.native_arg or []:
            bench_args += ["--native-arg", a]
        bench_result = main(bench_args)
    else:
        step("whole-program comparison (skipped: no --host)")

    # Report
    step("report")
    main(["report", str(out)])

    # Summary
    split = Split(out)
    chosen = split.select(only)
    counts, bench_misses, recompiled_suspect, not_comparable, bench_errors = {}, [], [], [], []
    for f in chosen:
        fs = split.state["functions"].get(f["entry"], {})
        status = fs.get("status", "pending")
        if status == "accepted":
            status = f"accepted at tier {fs.get('tier')}"
        counts[status] = counts.get(status, 0) + 1
        if fs.get("status") == "rejected_by_benchmark":
            bench_misses.append(f["c_name"])
        sb = fs.get("source_benchmark")
        if isinstance(sb, dict):
            r = sb.get("recompiled")
            verdict = bench_verdict(r)
            label = f"{f.get('name') or f['c_name']}"
            if verdict == "FAIL":
                recompiled_suspect.append(label)
            elif verdict == "n/a":
                not_comparable.append(f"{label} ({bench_why_not(r)})")
            elif verdict == "error":
                bench_errors.append(f"{label} ({str((r or {}).get('error', ''))[:60]})")
    after = split.state.get("usage", {})
    used = {k: after.get(k, 0) - before.get(k, 0) for k in
            ("input_tokens", "output_tokens", "cache_creation_input_tokens", "cache_read_input_tokens")}
    price = PRICES.get(args.model)
    cost = None
    if price and not args.offline:
        cost = (used["input_tokens"] * price[0] + used["output_tokens"] * price[1]
                + used["cache_creation_input_tokens"] * price[2] + used["cache_read_input_tokens"] * price[3]) / 1e6

    log("")
    log("=" * 72)
    log(f"Summary for {elf.name} ({len(chosen)} functions, {time.time() - t0:.0f} s)")
    for k in sorted(counts):
        log(f"  {counts[k]:4d}  {k}")
    if bench_misses:
        log(f"  Passed the equivalence test but disagreed with your source, so rejected: {', '.join(bench_misses)}")
    if recompiled_suspect:
        log(f"  The RECOMPILED version itself disagreed with your source (a recompiler problem?): "
            f"{', '.join(recompiled_suspect)}")
    if not_comparable:
        log("  Couldn't be compared with your source (not a failure): " + "; ".join(not_comparable))
    if bench_errors:
        log("  Benchmark errors (the comparison didn't run): " + "; ".join(bench_errors))
    if bench_result is not None:
        log(f"  Whole program: {'identical (original C, recompiled and refined)' if bench_result == 0 else 'DIFFERENT - see the bench lines above'}")
    if args.offline:
        log(f"  API: none (--offline {args.offline})")
    else:
        log(f"  API this run: {used['input_tokens']} input, {used['output_tokens']} output, "
            f"{used['cache_read_input_tokens']} cached-read, {used['cache_creation_input_tokens']} cache-write tokens"
            + (f", about ${cost:.2f}" if cost is not None else ""))
    log(f"  Report: {rel(out / 'report.html')}")
    log(f"  Refined C: {rel(out / 'refined')}   (originals: {rel(out / 'original')})")
    pending = counts.get("pending", 0)
    if pending:
        log(f"  {pending} function(s) not done yet (e.g. --limit); run the same command again to continue.")
    return 0 if (bench_result in (None, 0) and not bench_misses) else 1


def main(argv=None):
    p = argparse.ArgumentParser(description="AI refinement layer for the DRP recompiler (see the top of this file).")
    sub = p.add_subparsers(dest="command", required=True)

    def common(sp, testing=True):
        sp.add_argument("split", help="the recompile --split directory")
        sp.add_argument("--only", help="comma-separated function names, symbols or addresses")
        sp.add_argument("--cc", help="C compiler (default: $CC, else gcc on Windows, cc elsewhere)")
        sp.add_argument("--runtime", help="directory with runtime.h (default: next to refine.py)")
        sp.add_argument("--fntest", help="path to fntest.c (default: fntest/fntest.c next to refine.py)")
        sp.add_argument("--timeout", type=int, default=120, help="seconds per compile or test run (default 120)")
        if testing:
            sp.add_argument("--cases", type=int, default=3000, help="generated inputs per test (default 3000)")
            sp.add_argument("--seed", type=int, default=1, help="fntest seed (default 1)")
            sp.add_argument("--budget", type=int, default=200000, help="steps per run before it's cut off")
            sp.add_argument("--fpscr", default="0x00040001", help="FPSCR for every test case (default: reset value)")
            sp.add_argument("--sr", default="0x40000000", help="SR for every test case (default: MD = 1)")
            sp.add_argument("--no-ubsan", action="store_true", help="don't build tests with -fsanitize=undefined")
            sp.add_argument("--source", action="append", help="original C source file (benchmark only); repeatable")
            sp.add_argument("--source-include", action="append", help="include directory for --source; repeatable")
            sp.add_argument("--source-define", action="append", help="NAME[=VALUE] for --source; repeatable")

    sp = sub.add_parser("run", help="refine functions")
    common(sp)
    sp.add_argument("--model", default=DEFAULT_MODEL, help=f"Claude model (default {DEFAULT_MODEL})")
    sp.add_argument("--max-tokens", type=int, default=16000, help="per answer (default 16000)")
    sp.add_argument("--attempts", type=int, default=3, help="tries per tier (default 3)")
    sp.add_argument("--tiers", default="2,1", help="tiers to try, in order (default 2,1)")
    sp.add_argument("--max-instructions", type=int, default=600, help="skip bigger functions (default 600)")
    sp.add_argument("--limit", type=int, help="refine at most this many functions this time")
    sp.add_argument("--force", action="store_true", help="redo functions already accepted")
    sp.add_argument("--retry-rejected", action="store_true", help="try rejected functions again")
    sp.add_argument("--offline", help="identity, or replay:DIR - no API calls")
    sp.set_defaults(func=cmd_run)

    sp = sub.add_parser("status", help="show what's been done")
    sp.add_argument("split")
    sp.set_defaults(func=cmd_status)

    sp = sub.add_parser("check", help="re-test accepted rewrites")
    common(sp)
    sp.set_defaults(func=cmd_check)

    sp = sub.add_parser("build", help="assemble SPLIT/program_refined/")
    common(sp, testing=False)
    sp.set_defaults(func=cmd_build)

    sp = sub.add_parser("bench", help="native vs recompiled vs refined program output")
    common(sp, testing=False)
    sp.add_argument("--native", nargs="+", help="source files for the native build (with its own main)")
    sp.add_argument("--host", nargs="+", help="host harness file(s) that run the recompiled program")
    sp.add_argument("-I", "--include", action="append", help="include directory for both builds")
    sp.add_argument("--arg", action="append", help="argument for the recompiled/refined runs; repeatable")
    sp.add_argument("--native-arg", action="append", help="argument for the native run; repeatable")
    sp.set_defaults(func=cmd_bench)

    sp = sub.add_parser("report", help="write SPLIT/report.html")
    sp.add_argument("split")
    sp.set_defaults(func=cmd_report)

    sp = sub.add_parser("selftest", help="check fntest against planted bugs (no API)")
    common(sp)
    sp.add_argument("--mutants", type=int, default=12, help="planted bugs per function (default 12)")
    sp.add_argument("--jobs", type=int, help="functions tested at once (default: one per CPU core)")
    sp.set_defaults(func=cmd_selftest)

    sp = sub.add_parser("all", help="the whole process for one program: split, refine, whole-program check, report")
    sp.add_argument("program", help="the program's .elf")
    sp.add_argument("--out", required=True, help="directory for the split program and every result")
    sp.add_argument("--only", help="comma-separated function names, symbols or addresses")
    sp.add_argument("--only-file", help="file with comma-separated function names to refine")
    sp.add_argument("--recompile", help="path to the recompile tool (default: recompile[.exe] here, or on PATH)")
    sp.add_argument("--add-entry", action="append", help="extra function entry for recompile; repeatable")
    sp.add_argument("--recompile-args", help='more recompile options in one string, e.g. "--base 0x8C010000 --entry 0x8C01005E"')
    sp.add_argument("--cc", help="C compiler (default: $CC, else gcc on Windows, cc elsewhere)")
    sp.add_argument("--runtime", help="directory with runtime.h (default: next to refine.py)")
    sp.add_argument("--fntest", help="path to fntest.c (default: fntest/fntest.c next to refine.py)")
    sp.add_argument("--timeout", type=int, default=120, help="seconds per compile or test run (default 120)")
    sp.add_argument("--cases", type=int, default=3000, help="generated inputs per test (default 3000)")
    sp.add_argument("--seed", type=int, default=1, help="fntest seed (default 1)")
    sp.add_argument("--budget", type=int, default=200000, help="steps per run before it's cut off")
    sp.add_argument("--fpscr", default="0x00040001", help="FPSCR for every test case (default: reset value)")
    sp.add_argument("--sr", default="0x40000000", help="SR for every test case (default: MD = 1)")
    sp.add_argument("--no-ubsan", action="store_true", help="don't build tests with -fsanitize=undefined")
    sp.add_argument("--source", action="append", help="original C source file (benchmark only); repeatable")
    sp.add_argument("--source-include", action="append", help="include directory for --source; repeatable")
    sp.add_argument("--source-define", action="append", help="NAME[=VALUE] for --source; repeatable")
    sp.add_argument("--selftest", action="store_true",
                    help="also run the selftest first (slow; checks fntest catches planted bugs)")
    sp.add_argument("--no-selftest", action="store_true", help=argparse.SUPPRESS)   # the default now
    sp.add_argument("--rerun-selftest", action="store_true", help="with --selftest: run it even if it already passed")
    sp.add_argument("--mutants", type=int, default=8, help="selftest: planted bugs per function (default 8)")
    sp.add_argument("--jobs", type=int, help="selftest: functions tested at once (default: one per CPU core)")
    sp.add_argument("--model", default=DEFAULT_MODEL, help=f"Claude model (default {DEFAULT_MODEL})")
    sp.add_argument("--max-tokens", type=int, default=16000, help="per answer (default 16000)")
    sp.add_argument("--attempts", type=int, default=3, help="tries per tier (default 3)")
    sp.add_argument("--tiers", default="2,1", help="tiers to try, in order (default 2,1)")
    sp.add_argument("--max-instructions", type=int, default=600, help="skip bigger functions (default 600)")
    sp.add_argument("--limit", type=int, help="send at most this many functions to the API this time")
    sp.add_argument("--force", action="store_true", help="redo functions already accepted")
    sp.add_argument("--retry-rejected", action="store_true", help="try rejected functions again")
    sp.add_argument("--offline", help="identity, or replay:DIR - no API calls")
    sp.add_argument("--host", nargs="+", help="host harness file(s) that run the recompiled program (enables step 4)")
    sp.add_argument("--native", nargs="+", help="source files for the native build (with its own main)")
    sp.add_argument("-I", "--include", action="append", help="include directory for the step 4 builds")
    sp.add_argument("--arg", action="append", help="argument for the recompiled/refined runs; repeatable")
    sp.add_argument("--native-arg", action="append", help="argument for the native run; repeatable")
    sp.set_defaults(func=cmd_all)

    args = p.parse_args(argv)
    if args.command == "status":
        return cmd_status(args)
    return args.func(args)


if __name__ == "__main__":
    sys.exit(main())
