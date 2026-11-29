/* Test program 3: structs, pointers and function pointers (complexity: medium).
 *
 * Data-structure code: what game logic and engines spend their time on.
 *   - structs with mixed field sizes (MOV.B/W/L @(disp,Rn), sign and zero
 *     extension of char/short fields), arrays of structs, pointer chasing;
 *   - a binary search tree (recursive insert, traversal, height) and a linked
 *     list (reverse, merge), both in static pools;
 *   - function pointers: an operation table and comparator-driven sorting -
 *     register calls (JSR @Rn) to targets known only at run time;
 *   - a switch-based tokenizer and an expression evaluator with an explicit
 *     stack (build_dc.sh compiles switches as compare chains,
 *     -fno-jump-tables, since jump tables aren't supported yet);
 *   - a ring buffer with masked indices, strings built byte by byte.
 * Output includes the sorted table as text.
 */
#include "tp_guest.h"

/* --- A binary search tree in a static pool ---------------------------------- */

struct tree_node {
    int32_t key;
    uint16_t count;          /* how many times the key was inserted */
    int8_t depth;            /* signed byte field */
    uint8_t flags;
    struct tree_node *left, *right;
};

#define TREE_POOL 64
static struct tree_node g_tree_pool[TREE_POOL];
static uint32_t g_tree_used;

static KEEP struct tree_node *tree_insert(struct tree_node *root, int32_t key, int8_t depth) {
    if (root == 0) {
        struct tree_node *n;
        if (g_tree_used >= TREE_POOL) return 0;
        n = &g_tree_pool[g_tree_used++];
        n->key = key;
        n->count = 1;
        n->depth = depth;
        n->flags = (uint8_t)(key & 0xFF);
        n->left = n->right = 0;
        return n;
    }
    if (key < root->key) {
        root->left = tree_insert(root->left, key, (int8_t)(depth + 1));
    } else if (key > root->key) {
        root->right = tree_insert(root->right, key, (int8_t)(depth + 1));
    } else {
        root->count = (uint16_t)(root->count + 1u);
    }
    return root;
}

static KEEP int tree_inorder(const struct tree_node *n, uint32_t *out, int k) {
    if (n == 0) return k;
    k = tree_inorder(n->left, out, k);
    out[k++] = (uint32_t)n->key;
    out[k++] = (uint32_t)n->count | ((uint32_t)(int32_t)n->depth << 16);
    return tree_inorder(n->right, out, k);
}

static KEEP uint32_t tree_height(const struct tree_node *n) {
    uint32_t l, r;
    if (n == 0) return 0;
    l = tree_height(n->left);
    r = tree_height(n->right);
    return 1u + (l > r ? l : r);
}

static KEEP const struct tree_node *tree_find(const struct tree_node *n, int32_t key) {
    while (n != 0 && n->key != key) n = key < n->key ? n->left : n->right;
    return n;
}

static KEEP int32_t tree_sum_flags(const struct tree_node *n) {
    if (n == 0) return 0;
    return (int32_t)(int8_t)n->flags + tree_sum_flags(n->left) + tree_sum_flags(n->right);
}

/* --- A singly linked list ----------------------------------------------------- */

struct list_node {
    int16_t value;
    struct list_node *next;
};

#define LIST_POOL 32
static struct list_node g_list_pool[LIST_POOL];
static uint32_t g_list_used;

static KEEP struct list_node *list_push(struct list_node *head, int16_t value) {
    struct list_node *n = &g_list_pool[g_list_used++];
    n->value = value;
    n->next = head;
    return n;
}

static KEEP struct list_node *list_reverse(struct list_node *head) {
    struct list_node *prev = 0;
    while (head != 0) {
        struct list_node *next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
}

/* Merges two ascending lists (iteratively, with a dummy head). */
static KEEP struct list_node *list_merge(struct list_node *a, struct list_node *b) {
    struct list_node dummy;
    struct list_node *tail = &dummy;
    dummy.next = 0;
    while (a != 0 && b != 0) {
        if (a->value <= b->value) {
            tail->next = a;
            a = a->next;
        } else {
            tail->next = b;
            b = b->next;
        }
        tail = tail->next;
    }
    tail->next = a != 0 ? a : b;
    return dummy.next;
}

static KEEP int list_store(const struct list_node *n, uint32_t *out, int k) {
    for (; n != 0; n = n->next) out[k++] = (uint32_t)(int32_t)n->value;
    return k;
}

/* --- Function pointers ---------------------------------------------------------- */

typedef int32_t (*binary_op)(int32_t, int32_t);

static KEEP int32_t op_add(int32_t a, int32_t b) { return (int32_t)((uint32_t)a + (uint32_t)b); }
static KEEP int32_t op_sub(int32_t a, int32_t b) { return (int32_t)((uint32_t)a - (uint32_t)b); }
static KEEP int32_t op_xor(int32_t a, int32_t b) { return a ^ b; }
static KEEP int32_t op_mul(int32_t a, int32_t b) { return (int32_t)((uint32_t)a * (uint32_t)b); }
static KEEP int32_t op_min(int32_t a, int32_t b) { return a < b ? a : b; }
static KEEP int32_t op_max(int32_t a, int32_t b) { return a > b ? a : b; }

static binary_op const OPS[6] = { op_add, op_sub, op_xor, op_mul, op_min, op_max };

static KEEP int32_t fold(const int32_t *values, uint32_t n, binary_op op, int32_t start) {
    uint32_t i;
    int32_t acc = start;
    for (i = 0; i < n; ++i) acc = op(acc, values[i]);
    return acc;
}

/* --- Records sorted with comparators -------------------------------------------- */

struct record {
    char name[8];
    int16_t score;
    uint8_t level;
    int8_t team;
};

#define RECORDS 8
static const struct record RECORDS_IN[RECORDS] = {
    {"DELTA", 980, 3, 1},  {"ALPHA", -15, 2, 1},  {"FOX", 980, 1, -1}, {"ECHO", 120, 3, 0},
    {"HOTEL", 455, 2, -1}, {"BRAVO", 455, 3, 0},  {"GOLF", 31000, 1, 2}, {"CHARLIE", -32000, 0, 2},
};
static struct record g_records[RECORDS];

typedef int (*record_compare)(const struct record *, const struct record *);

static KEEP int name_compare(const char *a, const char *b) {
    while (*a != '\0' && *a == *b) {
        ++a;
        ++b;
    }
    return (int)(uint8_t)*a - (int)(uint8_t)*b;
}

static KEEP uint32_t name_length(const char *s) {
    uint32_t n = 0;
    while (s[n] != '\0') ++n;
    return n;
}

static KEEP int by_score(const struct record *a, const struct record *b) {
    return (a->score < b->score) - (a->score > b->score);   /* descending */
}

static KEEP int by_name(const struct record *a, const struct record *b) {
    return name_compare(a->name, b->name);
}

static KEEP int by_level_then_score(const struct record *a, const struct record *b) {
    if (a->level != b->level) return (int)a->level - (int)b->level;
    return by_score(a, b);
}

static KEEP void copy_record(struct record *dst, const struct record *src) {
    int i;
    for (i = 0; i < 8; ++i) dst->name[i] = src->name[i];
    dst->score = src->score;
    dst->level = src->level;
    dst->team = src->team;
}

/* Insertion sort (stable) through a comparator. */
static KEEP void sort_records(struct record *r, uint32_t n, record_compare compare) {
    uint32_t i, j;
    struct record tmp;
    for (i = 1; i < n; ++i) {
        copy_record(&tmp, &r[i]);
        for (j = i; j > 0u && compare(&tmp, &r[j - 1u]) < 0; --j) copy_record(&r[j], &r[j - 1u]);
        copy_record(&r[j], &tmp);
    }
}

static KEEP uint32_t records_signature(const struct record *r, uint32_t n) {
    uint32_t i, sum = 0;
    for (i = 0; i < n; ++i) {
        sum = sum * 33u + (uint32_t)(uint8_t)r[i].name[0];
        sum = sum * 33u + (uint32_t)(int32_t)r[i].score;
        sum = sum * 33u + r[i].level + (uint32_t)(int32_t)r[i].team;
    }
    return sum;
}

/* Appends `s` to the text buffer; returns the new length. */
static KEEP uint32_t text_append(char *text, uint32_t length, const char *s) {
    while (*s != '\0') text[length++] = *s++;
    text[length] = '\0';
    return length;
}

/* Writes a signed number in decimal; returns the new length. */
static KEEP uint32_t text_number(char *text, uint32_t length, int32_t value, uint32_t width) {
    char digits[12];
    uint32_t n = 0, magnitude = value < 0 ? 0u - (uint32_t)value : (uint32_t)value;
    do {
        digits[n++] = (char)('0' + magnitude % 10u);
        magnitude /= 10u;
    } while (magnitude != 0u);
    if (value < 0) digits[n++] = '-';
    while (n < width) digits[n++] = ' ';
    while (n > 0u) text[length++] = digits[--n];
    text[length] = '\0';
    return length;
}

static char g_text[512];

static KEEP uint32_t records_table(const struct record *r, uint32_t n, const char *title) {
    uint32_t i, length = 0;
    g_text[0] = '\0';
    length = text_append(g_text, length, title);
    length = text_append(g_text, length, "\n");
    for (i = 0; i < n; ++i) {
        length = text_append(g_text, length, "  ");
        length = text_append(g_text, length, r[i].name);
        length = text_number(g_text, length, r[i].score, 14u - name_length(r[i].name));
        length = text_append(g_text, length, "  level ");
        length = text_number(g_text, length, r[i].level, 1u);
        length = text_append(g_text, length, "  team ");
        length = text_number(g_text, length, r[i].team, 2u);
        length = text_append(g_text, length, "\n");
    }
    return length;
}

/* --- A tokenizer and expression evaluator ------------------------------------------ */

enum token_kind { TOKEN_END, TOKEN_NUMBER, TOKEN_PLUS, TOKEN_MINUS, TOKEN_TIMES, TOKEN_LPAREN, TOKEN_RPAREN, TOKEN_BAD };

static KEEP enum token_kind classify(char c) {
    switch (c) {
        case '\0': return TOKEN_END;
        case '+': return TOKEN_PLUS;
        case '-': return TOKEN_MINUS;
        case '*': return TOKEN_TIMES;
        case '(': return TOKEN_LPAREN;
        case ')': return TOKEN_RPAREN;
        case '0': case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9': return TOKEN_NUMBER;
        default: return TOKEN_BAD;
    }
}

static KEEP int precedence(enum token_kind op) {
    switch (op) {
        case TOKEN_TIMES: return 2;
        case TOKEN_PLUS:
        case TOKEN_MINUS: return 1;
        default: return 0;
    }
}

static KEEP int32_t apply(enum token_kind op, int32_t a, int32_t b) {
    switch (op) {
        case TOKEN_PLUS: return op_add(a, b);
        case TOKEN_MINUS: return op_sub(a, b);
        case TOKEN_TIMES: return op_mul(a, b);
        default: return 0;
    }
}

/* Evaluates + - * and parentheses on non-negative integers (shunting-yard
 * with two explicit stacks). Returns 0x7FFFFFFF on a syntax error. */
static KEEP int32_t evaluate(const char *s) {
    int32_t values[16];
    enum token_kind ops[16];
    int nv = 0, no = 0;
    for (;;) {
        enum token_kind t = classify(*s);
        if (t == TOKEN_NUMBER) {
            int32_t v = 0;
            while (classify(*s) == TOKEN_NUMBER) v = v * 10 + (*s++ - '0');
            if (nv == 16) return 0x7FFFFFFF;
            values[nv++] = v;
            continue;
        }
        if (t == TOKEN_LPAREN) {
            if (no == 16) return 0x7FFFFFFF;
            ops[no++] = t;
            ++s;
            continue;
        }
        if (t == TOKEN_BAD) return 0x7FFFFFFF;
        /* An operator, ')' or the end: apply what binds at least as tightly. */
        while (no > 0 && ops[no - 1] != TOKEN_LPAREN && (t == TOKEN_END || t == TOKEN_RPAREN || precedence(ops[no - 1]) >= precedence(t))) {
            if (nv < 2) return 0x7FFFFFFF;
            values[nv - 2] = apply(ops[no - 1], values[nv - 2], values[nv - 1]);
            --nv;
            --no;
        }
        if (t == TOKEN_END) return (nv == 1 && no == 0) ? values[0] : 0x7FFFFFFF;
        if (t == TOKEN_RPAREN) {
            if (no == 0) return 0x7FFFFFFF;
            --no;   /* the '(' */
        } else {
            if (no == 16) return 0x7FFFFFFF;
            ops[no++] = t;
        }
        ++s;
    }
}

static const char *const EXPRESSIONS[6] = {
    "1+2*3", "(1+2)*3", "100-7*7-(3+4)*2", "2*(3+(4-1)*5)-6", "12*(", "65535*65537+1"
};

/* --- A ring buffer -------------------------------------------------------------------- */

#define RING_SIZE 8u
static uint16_t g_ring[RING_SIZE];

static KEEP uint32_t ring_run(uint32_t steps) {
    uint32_t head = 0, tail = 0, count = 0, i, checksum = 0;
    for (i = 0; i < steps; ++i) {
        if ((i % 3u) != 2u && count < RING_SIZE) {         /* push twice, pop once */
            g_ring[head & (RING_SIZE - 1u)] = (uint16_t)(i * 2654435761u >> 16);
            ++head;
            ++count;
        } else if (count > 0u) {
            checksum = checksum * 31u + g_ring[tail & (RING_SIZE - 1u)];
            ++tail;
            --count;
        }
    }
    return checksum ^ (count << 24) ^ (head << 8) ^ tail;
}

/* --- The entry point ---------------------------------------------------------------------- */

static const int32_t KEYS[20] = {
    50, 30, 70, 20, 40, 60, 80, 35, 45, 65, 30, -5, 100, 75, 50, 1, -128, 127, 42, 30
};
static const int32_t FOLD_VALUES[7] = { 3, -9, 27, 100000, -2147483647, 5, 77 };

int run_tests(uint32_t *out) {
    int k = TP_MESSAGE_WORDS;
    struct tree_node *root = 0;
    struct list_node *a = 0, *b = 0, *merged;
    uint32_t i, length;
    const struct tree_node *found;

    tp_message(out, "Test 3: structs, pointers, function pointers");

    TP_GROUP(1);   /* binary search tree */
    g_tree_used = 0;
    for (i = 0; i < 20u; ++i) root = tree_insert(root, KEYS[i], 0);
    k = tree_inorder(root, out, k);
    out[k++] = tree_height(root);
    out[k++] = g_tree_used;
    found = tree_find(root, 45);
    out[k++] = found != 0 ? (uint32_t)(found - g_tree_pool) : 0xFFFFFFFFu;
    found = tree_find(root, 46);
    out[k++] = found != 0 ? (uint32_t)(found - g_tree_pool) : 0xFFFFFFFFu;
    out[k++] = (uint32_t)tree_sum_flags(root);

    TP_GROUP(2);   /* linked lists */
    g_list_used = 0;
    for (i = 0; i < 10u; ++i) a = list_push(a, (int16_t)(30 - 3 * (int32_t)i));   /* descending pushes */
    for (i = 0; i < 8u; ++i) b = list_push(b, (int16_t)(-1000 + 400 * (int32_t)(7u - i)));
    k = list_store(a, out, k);
    merged = list_merge(a, b);
    k = list_store(merged, out, k);
    merged = list_reverse(merged);
    k = list_store(merged, out, k);

    TP_GROUP(3);   /* function pointers */
    for (i = 0; i < 6u; ++i) out[k++] = (uint32_t)fold(FOLD_VALUES, 7u, OPS[i], (int32_t)i);
    out[k++] = (uint32_t)fold(FOLD_VALUES, 7u, OPS[(FOLD_VALUES[0] + 1) % 6], 1);

    TP_GROUP(4);   /* sorting records with comparators */
    for (i = 0; i < RECORDS; ++i) copy_record(&g_records[i], &RECORDS_IN[i]);
    sort_records(g_records, RECORDS, by_score);
    out[k++] = records_signature(g_records, RECORDS);
    length = records_table(g_records, RECORDS, "Sorted by score:");
    k = tp_text(out, k, g_text, length);
    sort_records(g_records, RECORDS, by_name);
    out[k++] = records_signature(g_records, RECORDS);
    sort_records(g_records, RECORDS, by_level_then_score);
    out[k++] = records_signature(g_records, RECORDS);
    length = records_table(g_records, RECORDS, "Sorted by level, then score:");
    k = tp_text(out, k, g_text, length);

    TP_GROUP(5);   /* expression evaluator */
    for (i = 0; i < 6u; ++i) out[k++] = (uint32_t)evaluate(EXPRESSIONS[i]);

    TP_GROUP(6);   /* ring buffer */
    out[k++] = ring_run(10u);
    out[k++] = ring_run(1000u);

    TP_GROUP(7);
    return k;
}
