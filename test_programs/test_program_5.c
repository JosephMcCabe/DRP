/* Test program 5: a floating-point 3D renderer (complexity: high).
 *
 * A miniature version of what a Dreamcast game does every frame, in software:
 *   - sine/cosine by polynomial, square roots by Newton's method (FADD, FMUL,
 *     FDIV, FCMP/GT, FCMP/EQ, FNEG, FABS - no maths library);
 *   - 4x4 matrices (rotation, translation, multiplication) and vertex
 *     transforms, with float arguments and results passed in FPU registers;
 *   - perspective projection, back-face culling, flat shading with a light;
 *   - a scanline-free rasterizer: edge functions over each triangle's bounding
 *     box, a float depth buffer, and float <-> int conversions (FLOAT, FTRC)
 *     for pixel coordinates;
 *   - a small physics simulation (gravity, bounces, damping).
 * Output: two frames of a spinning cube drawn as ASCII art (a visible
 * picture produced by recompiled Dreamcast code), plus the numbers behind it.
 *
 * Floats only, never double; no NaNs, infinities or denormals.
 */
#include "tp_guest.h"

#define WIDTH 48
#define HEIGHT 24
#define PI 3.14159265f

static uint32_t bits_of(float f) {
    union { float f; uint32_t u; } b;
    b.f = f;
    return b.u;
}

/* --- Maths ---------------------------------------------------------------------- */

static KEEP float wrap_angle(float x) {   /* into [-pi, pi] */
    while (x > PI) x -= 2.0f * PI;
    while (x < -PI) x += 2.0f * PI;
    return x;
}

static KEEP float sine(float x) {
    float x2;
    x = wrap_angle(x);
    if (x > 0.5f * PI) x = PI - x;           /* fold into [-pi/2, pi/2] */
    else if (x < -0.5f * PI) x = -PI - x;
    x2 = x * x;
    return x * (1.0f - x2 * (0.16666667f - x2 * (0.0083333333f - x2 * (0.00019841270f - x2 * 0.0000027557319f))));
}

static KEEP float cosine(float x) {
    return sine(x + 0.5f * PI);
}

static KEEP float square_root(float x) {
    float g;
    int i;
    if (x <= 0.0f) return 0.0f;
    g = x > 1.0f ? x : 1.0f;
    for (i = 0; i < 24; ++i) g = 0.5f * (g + x / g);
    return g;
}

static KEEP float absolute(float x) {
    return x < 0.0f ? -x : x;
}

/* --- Vectors and matrices (column-major, like KallistiOS) ---------------------------- */

typedef struct { float x, y, z; } vec3;

static KEEP void vec_normalize(vec3 *v) {
    float length = square_root(v->x * v->x + v->y * v->y + v->z * v->z);
    if (length > 0.0f) {
        v->x /= length;
        v->y /= length;
        v->z /= length;
    }
}

static KEEP float vec_dot(const vec3 *a, const vec3 *b) {
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static KEEP void vec_cross(const vec3 *a, const vec3 *b, vec3 *out) {
    out->x = a->y * b->z - a->z * b->y;
    out->y = a->z * b->x - a->x * b->z;
    out->z = a->x * b->y - a->y * b->x;
}

static KEEP void mat_identity(float *m) {
    int i;
    for (i = 0; i < 16; ++i) m[i] = (i % 5 == 0) ? 1.0f : 0.0f;
}

static KEEP void mat_rotate_x(float *m, float angle) {
    float c = cosine(angle), s = sine(angle);
    mat_identity(m);
    m[5] = c;
    m[6] = s;
    m[9] = -s;
    m[10] = c;
}

static KEEP void mat_rotate_y(float *m, float angle) {
    float c = cosine(angle), s = sine(angle);
    mat_identity(m);
    m[0] = c;
    m[2] = -s;
    m[8] = s;
    m[10] = c;
}

static KEEP void mat_translate(float *m, float x, float y, float z) {
    mat_identity(m);
    m[12] = x;
    m[13] = y;
    m[14] = z;
}

/* out = a * b (out must not be a or b) */
static KEEP void mat_multiply(const float *a, const float *b, float *out) {
    int row, col, i;
    for (col = 0; col < 4; ++col) {
        for (row = 0; row < 4; ++row) {
            float sum = 0.0f;
            for (i = 0; i < 4; ++i) sum += a[i * 4 + row] * b[col * 4 + i];
            out[col * 4 + row] = sum;
        }
    }
}

static KEEP void mat_transform(const float *m, const vec3 *v, vec3 *out) {
    out->x = m[0] * v->x + m[4] * v->y + m[8] * v->z + m[12];
    out->y = m[1] * v->x + m[5] * v->y + m[9] * v->z + m[13];
    out->z = m[2] * v->x + m[6] * v->y + m[10] * v->z + m[14];
}

/* --- The renderer --------------------------------------------------------------------- */

static char g_frame[HEIGHT][WIDTH];
static float g_depth[HEIGHT][WIDTH];
static const char SHADES[] = " .:-=+*#%@";

typedef struct { float x, y, z; } screen_point;

static KEEP void clear_frame(void) {
    int x, y;
    for (y = 0; y < HEIGHT; ++y) {
        for (x = 0; x < WIDTH; ++x) {
            g_frame[y][x] = ' ';
            g_depth[y][x] = 1000.0f;
        }
    }
}

static KEEP void project(const vec3 *v, screen_point *out) {
    const float focal = 22.0f;
    out->x = v->x / v->z * focal * 2.0f + (float)WIDTH * 0.5f;   /* characters are ~2:1 */
    out->y = -v->y / v->z * focal + (float)HEIGHT * 0.5f;
    out->z = v->z;
}

static KEEP float edge(const screen_point *a, const screen_point *b, float px, float py) {
    return (b->x - a->x) * (py - a->y) - (b->y - a->y) * (px - a->x);
}

static KEEP int clamp_int(int v, int lo, int hi) {
    return v < lo ? lo : v > hi ? hi : v;
}

/* Fills a triangle with one shade, keeping the nearest surface per pixel.
 * Returns how many pixels it wrote. */
static KEEP uint32_t fill_triangle(const screen_point *a, const screen_point *b, const screen_point *c, char shade) {
    float area = edge(a, b, c->x, c->y);
    float min_x, max_x, min_y, max_y;
    int x0, x1, y0, y1, x, y;
    uint32_t written = 0;
    if (absolute(area) < 0.001f) return 0;
    min_x = a->x < b->x ? a->x : b->x; if (c->x < min_x) min_x = c->x;
    max_x = a->x > b->x ? a->x : b->x; if (c->x > max_x) max_x = c->x;
    min_y = a->y < b->y ? a->y : b->y; if (c->y < min_y) min_y = c->y;
    max_y = a->y > b->y ? a->y : b->y; if (c->y > max_y) max_y = c->y;
    x0 = clamp_int((int)min_x - 1, 0, WIDTH - 1);
    x1 = clamp_int((int)max_x + 1, 0, WIDTH - 1);
    y0 = clamp_int((int)min_y - 1, 0, HEIGHT - 1);
    y1 = clamp_int((int)max_y + 1, 0, HEIGHT - 1);
    for (y = y0; y <= y1; ++y) {
        for (x = x0; x <= x1; ++x) {
            float px = (float)x + 0.5f, py = (float)y + 0.5f;
            float w0 = edge(b, c, px, py) / area;
            float w1 = edge(c, a, px, py) / area;
            float w2 = edge(a, b, px, py) / area;
            if (w0 >= 0.0f && w1 >= 0.0f && w2 >= 0.0f) {
                float z = w0 * a->z + w1 * b->z + w2 * c->z;
                if (z < g_depth[y][x]) {
                    g_depth[y][x] = z;
                    g_frame[y][x] = shade;
                    ++written;
                }
            }
        }
    }
    return written;
}

static const vec3 CUBE[8] = {
    {-1.0f, -1.0f, -1.0f}, {1.0f, -1.0f, -1.0f}, {1.0f, 1.0f, -1.0f}, {-1.0f, 1.0f, -1.0f},
    {-1.0f, -1.0f, 1.0f},  {1.0f, -1.0f, 1.0f},  {1.0f, 1.0f, 1.0f},  {-1.0f, 1.0f, 1.0f},
};
/* Two triangles per face, wound counter-clockwise seen from outside. */
static const uint8_t TRIANGLES[12][3] = {
    {0, 3, 2}, {0, 2, 1},   /* back   (z = -1) */
    {4, 5, 6}, {4, 6, 7},   /* front  (z = +1) */
    {0, 4, 7}, {0, 7, 3},   /* left   (x = -1) */
    {1, 2, 6}, {1, 6, 5},   /* right  (x = +1) */
    {3, 7, 6}, {3, 6, 2},   /* top    (y = +1) */
    {0, 1, 5}, {0, 5, 4},   /* bottom (y = -1) */
};

/* Draws the cube rotated by (ax, ay); returns pixels written, and fills in
 * per-frame numbers for the output. */
static KEEP uint32_t render_cube(float ax, float ay, uint32_t *out, int *k) {
    float rx[16], ry[16], rot[16], tr[16], model[16];
    vec3 world[8], light = { -0.5f, 0.8f, -0.45f };
    screen_point screen[8];
    uint32_t written = 0, drawn = 0;
    int i;

    mat_rotate_x(rx, ax);
    mat_rotate_y(ry, ay);
    mat_multiply(ry, rx, rot);
    mat_translate(tr, 0.0f, 0.0f, 4.5f);
    mat_multiply(tr, rot, model);
    vec_normalize(&light);

    for (i = 0; i < 8; ++i) {
        mat_transform(model, &CUBE[i], &world[i]);
        project(&world[i], &screen[i]);
        out[(*k)++] = bits_of(screen[i].x);
        out[(*k)++] = bits_of(screen[i].y);
    }

    clear_frame();
    for (i = 0; i < 12; ++i) {
        const vec3 *a = &world[TRIANGLES[i][0]], *b = &world[TRIANGLES[i][1]], *c = &world[TRIANGLES[i][2]];
        vec3 ab, ac, normal, to_camera;
        float facing, brightness;
        int shade;
        ab.x = b->x - a->x; ab.y = b->y - a->y; ab.z = b->z - a->z;
        ac.x = c->x - a->x; ac.y = c->y - a->y; ac.z = c->z - a->z;
        vec_cross(&ab, &ac, &normal);
        vec_normalize(&normal);
        to_camera.x = -a->x; to_camera.y = -a->y; to_camera.z = -a->z;
        facing = vec_dot(&normal, &to_camera);
        if (facing <= 0.0f) continue;                       /* back face */
        brightness = vec_dot(&normal, &light);
        if (brightness < 0.0f) brightness = 0.0f;
        brightness = 0.15f + 0.85f * brightness;            /* some ambient light */
        shade = clamp_int((int)(brightness * 8.0f) + 1, 1, 9);
        written += fill_triangle(&screen[TRIANGLES[i][0]], &screen[TRIANGLES[i][1]],
                                 &screen[TRIANGLES[i][2]], SHADES[shade]);
        ++drawn;
        out[(*k)++] = bits_of(brightness);
    }
    out[(*k)++] = drawn;
    return written;
}

static KEEP uint32_t depth_checksum(void) {
    uint32_t sum = 0;
    int x, y;
    for (y = 0; y < HEIGHT; ++y) {
        for (x = 0; x < WIDTH; ++x) sum = sum * 31u + bits_of(g_depth[y][x]);
    }
    return sum;
}

static char g_text[HEIGHT * (WIDTH + 3) + 64];

static KEEP uint32_t frame_to_text(const char *title) {
    uint32_t length = 0;
    int x, y;
    while (*title != '\0') g_text[length++] = *title++;
    g_text[length++] = '\n';
    for (y = 0; y < HEIGHT; ++y) {
        g_text[length++] = '|';
        for (x = 0; x < WIDTH; ++x) g_text[length++] = g_frame[y][x];
        g_text[length++] = '|';
        g_text[length++] = '\n';
    }
    g_text[length] = '\0';
    return length;
}

/* --- Physics ----------------------------------------------------------------------------- */

typedef struct { float x, y, vx, vy; } particle;

static KEEP void physics_step(particle *p, int n, float dt) {
    int i;
    for (i = 0; i < n; ++i) {
        p[i].vy -= 9.8f * dt;
        p[i].x += p[i].vx * dt;
        p[i].y += p[i].vy * dt;
        if (p[i].y < 0.0f) {
            p[i].y = -p[i].y * 0.5f;
            p[i].vy = -p[i].vy * 0.75f;
            p[i].vx *= 0.9f;
        }
        if (p[i].x < 0.0f || p[i].x > 10.0f) {
            p[i].vx = -p[i].vx;
            p[i].x = p[i].x < 0.0f ? -p[i].x : 20.0f - p[i].x;
        }
    }
}

/* --- The entry point --------------------------------------------------------------------- */

int run_tests(uint32_t *out) {
    int k = TP_MESSAGE_WORDS, i, step;
    uint32_t length, written;
    particle particles[4];

    tp_message(out, "Test 5: floating-point 3D renderer");

    TP_GROUP(1);   /* maths */
    for (i = -8; i <= 8; ++i) {
        float a = (float)i * 0.4f;
        out[k++] = bits_of(sine(a));
        out[k++] = bits_of(cosine(a));
    }
    for (i = 1; i <= 6; ++i) out[k++] = bits_of(square_root((float)(i * i * i) * 0.37f));

    TP_GROUP(2);   /* frame 1 */
    written = render_cube(-0.55f, 0.75f, out, &k);
    out[k++] = written;
    out[k++] = depth_checksum();
    length = frame_to_text("Frame 1: cube rotated -0.55 rad about x, 0.75 about y");
    k = tp_text(out, k, g_text, length);

    TP_GROUP(3);   /* frame 2 */
    written = render_cube(-0.5f, 2.3f, out, &k);
    out[k++] = written;
    out[k++] = depth_checksum();
    length = frame_to_text("Frame 2: cube rotated -0.5 rad about x, 2.3 about y");
    k = tp_text(out, k, g_text, length);

    TP_GROUP(4);   /* physics */
    for (i = 0; i < 4; ++i) {
        particles[i].x = 1.0f + 2.0f * (float)i;
        particles[i].y = 5.0f + (float)i;
        particles[i].vx = 3.0f - 1.7f * (float)i;
        particles[i].vy = 0.5f * (float)i;
    }
    for (step = 1; step <= 120; ++step) {
        physics_step(particles, 4, 1.0f / 30.0f);
        if (step % 40 == 0) {
            for (i = 0; i < 4; ++i) {
                out[k++] = bits_of(particles[i].x);
                out[k++] = bits_of(particles[i].y);
            }
        }
    }

    TP_GROUP(5);
    return k;
}
