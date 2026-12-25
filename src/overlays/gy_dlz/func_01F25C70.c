/* CFLAGS: -O2,p --tu-context */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
#define NULL ((void *)0)
#pragma opt_common_subs on

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s16 r0;
    s16 r1;
    s16 r2;
    s16 r3;
    u8 pad14[0x1C - 0x14];
    s32 w1C;
    s32 w20;
    s32 w24;
    s32 w28;
    u8 pad2C[0x2F - 0x2C];
    u8 x2F;
    u8 x30;
    u8 x31;
    u8 x32;
    u8 x33;
    u8 x34;
    u8 pad35[0x40 - 0x35];
    s16 s40;
    s16 s42;
    u8 pad44[4];
} Msg;
typedef struct { s32 u, v, x, y; } E;
typedef struct { E e[9]; } __attribute__((aligned(16))) Tab;
extern volatile s32 D_11444C0;
extern volatile s32 D_1137720;
extern u32 D_11377D0;
extern Tab D_01F28610;
extern s32 D_01F28790;
extern volatile s32 D_01F28600, D_01F28604, D_01F28608;
extern s32 D_01F285F0[];
extern s8 D_1137C44, D_1137C45, D_1137C46;
extern f32 D_11376F0;
extern f32 D_11376E8;
void func_1B8BE0(s32, s32, s32, s32);
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);
void func_198A60(s32, f32, s32);
s32 func_1D1100(s32, u64);
s32 func_206950(void);
#define DEC(D) D = D - func_206950() * 10; if (D < 0) D = 0
#define INC(D) D = D + func_206950() * 10; if (D > 0x80) D = 0x80
#define IN(lo, hi, v) ((v) >= (lo) && (v) <= (hi))
#define PICKN(k, lo, hi)                                                                        {                                                                                               s32 v = (s32)(D_11376F0);                                                             if (IN(lo, hi, v)) {                                                                            D_01F285F0[n] = (k);                                                                        D_01F28790 = D_01F28790 + 1;                                                                func_198A60(0x2710, 1.0f, 0);                                                           }                                                                                       }
#define PICK(k, lo, hi)                                                                     \
    {                                                                                       \
        s32 v = (s32)(D_11376F0);                                                     \
        if (IN(lo, hi, v)) {                                                                \
            D_01F285F0[D_01F28790] = (k);                                                   \
            D_01F28790 = D_01F28790 + 1;                                                    \
            func_198A60(0x2710, 1.0f, 0);                                                   \
        }                                                                                   \
    }
#define LAMP(D, a, b, c, d, u0, v0, u1, v1)                                                 \
    m.x2F = D;                                                                              \
    m.x30 = 0;                                                                              \
    m.x31 = 1;                                                                              \
    m.x32 = 0;                                                                              \
    m.x33 = 1;                                                                              \
    m.x34 = 0x80;                                                                           \
    m.s42 |= 0x20;                                                                          \
    m.r0 = (a);                                                                             \
    m.r1 = (b);                                                                             \
    m.r2 = (c);                                                                             \
    m.r3 = (d);                                                                             \
    m.s42 |= 2;                                                                             \
    m.w1C = (u0);                                                                           \
    m.w20 = (v0);                                                                           \
    m.w24 = (u1);                                                                           \
    m.w28 = (v1);                                                                           \
    m.s42 |= 4;                                                                             \
    func_1B8070(&m)

/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
/* tu_context stands for an earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_01F25C70(void) {
    Msg m;
    Tab t;
    s32 i;
    s32 n;

    t = D_01F28610;
    func_1B8BE0(D_11444C0, 2, -1, -1);
    func_175B70(&m, 0x44);
    m.a = D_11444C0;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    m.x2F = 0x80;
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    m.s40 = 3;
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
    m.x2F = 0x80;
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    for (i = 0; i < 9; i++) {
        if (D_1137C44 == i || D_1137C45 == i || D_1137C46 == i) {
            m.r0 = t.e[i].x;
            m.r1 = t.e[i].y;
            m.r2 = t.e[i].x + 0x200;
            m.r3 = t.e[i].y + 0x280;
            m.s42 |= 2;
            m.w1C = t.e[i].u;
            m.w20 = t.e[i].v;
            m.w24 = t.e[i].u + 0x1F0;
            m.w28 = t.e[i].v + 0x270;
            m.s42 |= 4;
            func_1B8070(&m);
        }
    }
    if (func_1D1100(0, 0x10000000000000ULL) != 0 && (n = D_01F28790) < 3 && ((D_11377D0 >> 13) & 1) &&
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
