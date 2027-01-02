/* CFLAGS: -O2,p --tu-context */
#include "types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs on

typedef struct { s32 u, v, x, y; } E;
typedef struct { E e[9]; } __attribute__((aligned(16))) Tab;
extern volatile s32 D_11444C0;
extern volatile s32 D_1137720;
extern u32 layer_adr;
extern Tab D_01F28610;
extern s32 D_01F28790;
extern volatile s32 D_01F28600, D_01F28604, D_01F28608;
extern s32 D_01F285F0[];
extern s8 D_1137C44, D_1137C45, D_1137C46;
extern f32 D_11376F0;
extern f32 D_11376E8;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(OverlayMessage *, s32);
void PictureDraw(OverlayMessage *);
void SeCall(s32, f32, s32);
s32 shPadGetTrigger(s32, u64);
s32 shGetDF(void);
#define DEC(D) D = D - shGetDF() * 10; if (D < 0) D = 0
#define INC(D) D = D + shGetDF() * 10; if (D > 0x80) D = 0x80
#define IN(lo, hi, v) ((v) >= (lo) && (v) <= (hi))
#define PICKN(k, lo, hi)                                                                        {                                                                                               s32 v = (s32)(D_11376F0);                                                             if (IN(lo, hi, v)) {                                                                            D_01F285F0[n] = (k);                                                                        D_01F28790 = D_01F28790 + 1;                                                                SeCall(0x2710, 1.0f, 0);                                                           }                                                                                       }
#define PICK(k, lo, hi)                                                                     \
    {                                                                                       \
        s32 v = (s32)(D_11376F0);                                                     \
        if (IN(lo, hi, v)) {                                                                \
            D_01F285F0[D_01F28790] = (k);                                                   \
            D_01F28790 = D_01F28790 + 1;                                                    \
            SeCall(0x2710, 1.0f, 0);                                                   \
        }                                                                                   \
    }
#define LAMP(D, left, b, c, d, u0, v0, u1, v1)                                                 \
    m.a = D;                                                                              \
    m.alpha_a = 0;                                                                              \
    m.alpha_b = 1;                                                                              \
    m.alpha_c = 0;                                                                              \
    m.alpha_d = 1;                                                                              \
    m.alpha_fix = 0x80;                                                                           \
    m.status |= 0x20;                                                                          \
    m.r0 = (left);                                                                             \
    m.r1 = (b);                                                                             \
    m.r2 = (c);                                                                             \
    m.r3 = (d);                                                                             \
    m.status |= 2;                                                                             \
    m.us0 = (u0);                                                                           \
    m.vt0 = (v0);                                                                           \
    m.us1 = (u1);                                                                           \
    m.vt1 = (v1);                                                                           \
    m.status |= 4;                                                                             \
    PictureDraw(&m)

/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
/* tu_context stands for an earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_01F25C70(void) {
    OverlayMessage m;
    Tab t;
    s32 i;
    s32 n;

    t = D_01F28610;
    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero(&m, 0x44);
    m.ap = D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    m.a = 0x80;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    m.otp = 3;
    if (D_01F28790 == 0) {
        DEC(D_01F28600);
        DEC(D_01F28604);
        DEC(D_01F28608);
    }
    if (D_01F28790 == 1) {
        INC(D_01F28600);
        DEC(D_01F28604);
        DEC(D_01F28608);
    }
    LAMP(D_01F28600, -0x2AD, -0x6BF, 0x393, -0x25F, 0x640, 0, 0xC80, 0x460);
    if (D_01F28790 == 2) {
        INC(D_01F28604);
        DEC(D_01F28608);
    }
    LAMP(D_01F28604, -0x2B7, -0x670, 0x389, -0x210, 0x640, 0x550, 0xC80, 0x9B0);
    if (D_01F28790 == 3) {
        INC(D_01F28608);
    }
    LAMP(D_01F28608, -0x2BA, -0x604, 0x386, -0x1A4, 0x640, 0xAA0, 0xC80, 0xF00);
    m.a = 0x80;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    for (i = 0; i < 9; i++) {
        if (D_1137C44 == i || D_1137C45 == i || D_1137C46 == i) {
            m.r0 = t.e[i].x;
            m.r1 = t.e[i].y;
            m.r2 = t.e[i].x + 0x200;
            m.r3 = t.e[i].y + 0x280;
            m.status |= 2;
            m.us0 = t.e[i].u;
            m.vt0 = t.e[i].v;
            m.us1 = t.e[i].u + 0x1F0;
            m.vt1 = t.e[i].v + 0x270;
            m.status |= 4;
            PictureDraw(&m);
        }
    }
    if (shPadGetTrigger(0, 0x10000000000000ULL) != 0 && (n = D_01F28790) < 3 && ((layer_adr >> 13) & 1) &&
        D_1137720 == 8) {
        s32 v = (s32)(D_11376E8);
        if (IN(-6, 0x1B, v)) {
            PICKN(0, -0x1F, -3)
            PICK(1, -2, 0x1A)
            PICK(2, 0x1B, 0x37)
        } else if (IN(0x1C, 0x3D, v)) {
            PICKN(3, -0x1F, -3)
            PICK(4, -2, 0x1A)
            PICK(5, 0x1B, 0x37)
        } else if (IN(-0x3E, 0x5F, v)) {
            PICKN(6, -0x1F, -3)
            PICK(7, -2, 0x1A)
            PICK(8, 0x1B, 0x37)
        }
    }
}
