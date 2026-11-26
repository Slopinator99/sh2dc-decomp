/* CFLAGS: -O1,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
#pragma opt_common_subs on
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
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern u32 D_11377CC;
extern u8 D_01F27C20;
extern Tab D_01F27B20;
extern f32 D_11376F0;
extern f32 D_11376E8;
void func_1B8BE0(s32, s32, s32, s32);
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);
void func_198A60(s32, f32, s32);
void func_1F0D00(s32, f32);
s32 func_1D1100(s32, u64);
s32 func_2C1C60(f32);
#define ST(n) D_1137720 = (n); D_1137718 = 0
#define B(n) ((D_11377CC >> (n)) & 1)
#define IN(lo, hi, v) ((v) >= (lo) && (v) < (hi))
#define SPOT(x0, x1, z0, z1, cond, set)                                                                \
    {                                                                                                  \
        s32 v = func_2C1C60(D_11376F0);                                                                \
        if (IN(x0, x1, v)) {                                                                           \
            v = func_2C1C60(D_11376E8);                                                                \
            if (IN(z0, z1, v)) {                                                                       \
                if (cond) {                                                                            \
                    func_198A60(0x426F, 1.0f, 0);                                                      \
                }                                                                                      \
                set;                                                                                   \
            }                                                                                          \
        }                                                                                              \
    }

void func_01F26180(void) {
    Msg m;
    Tab t;
    s32 i;

    t = D_01F27B20;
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
    if (B(10) && B(11) && B(12) && !B(13) && B(14) && B(15)) {
        D_01F27C20 = 1;
        D_11377CC |= 0x200;
        D_11377CC |= 0x10000;
        func_198A60(0x4DB6, 1.0f, 0);
        ST(4);
        func_1F0D00(1, 0.0f);
    } else if ((B(10) || B(11)) && (B(12) || B(13)) && (B(14) || B(15))) {
        D_01F27C20 = 2;
        D_11377CC |= 0x200;
        D_11377CC |= 0x20000;
        func_198A60(0x4DB7, 1.0f, 0);
        ST(4);
        func_1F0D00(1, 0.0f);
    }
    if (func_1D1100(0, 0x10000000000000ULL) != 0 && D_1137720 == 8) {
        SPOT(-5, 0xF, -0x76, -0x62, !B(10) || B(11), (D_11377CC |= 0x400, D_11377CC &= ~0x800))
        SPOT(0xF, 0x23, -0x70, -0x5C, !B(11) || B(10), (D_11377CC |= 0x800, D_11377CC &= ~0x400))
        SPOT(0x23, 0x37, -0x6A, -0x56, !B(10) || !B(11), (D_11377CC |= 0x400, D_11377CC |= 0x800))
        SPOT(-0xF, 5, -0x62, -0x4E, !B(12) || B(13), (D_11377CC |= 0x1000, D_11377CC &= ~0x2000))
        SPOT(5, 0x19, -0x5C, -0x48, !B(13) || B(12), (D_11377CC |= 0x2000, D_11377CC &= ~0x1000))
        SPOT(0x19, 0x2D, -0x56, -0x42, !B(12) || !B(13), (D_11377CC |= 0x1000, D_11377CC |= 0x2000))
        SPOT(-0x19, -5, -0x4E, -0x3A, !B(14) || B(15), (D_11377CC |= 0x4000, D_11377CC &= ~0x8000))
        SPOT(-5, 0xF, -0x48, -0x34, !B(15) || B(14), (D_11377CC |= 0x8000, D_11377CC &= ~0x4000))
        SPOT(0xF, 0x23, -0x42, -0x2E, !B(14) || !B(15), (D_11377CC |= 0x4000, D_11377CC |= 0x8000))
    }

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
    for (i = 0; i < 9; i++) {
        if ((B(10) && !B(11) && i == 0) || (!B(10) && B(11) && i == 1) || (B(10) && B(11) && i == 2) ||
            (B(12) && !B(13) && i == 3) || (!B(12) && B(13) && i == 4) || (B(12) && B(13) && i == 5) ||
            (B(14) && !B(15) && i == 6) || (!B(14) && B(15) && i == 7) || (B(14) && B(15) && i == 8)) {
            m.r0 = t.e[i].x;
            m.r1 = t.e[i].y;
            m.r2 = t.e[i].x + 0x1E0;
            m.r3 = t.e[i].y + 0x1E0;
            m.s42 |= 2;
            m.w1C = t.e[i].u;
            m.w20 = t.e[i].v;
            m.w24 = t.e[i].u + 0x1E0;
            m.w28 = t.e[i].v + 0x1E0;
            m.s42 |= 4;
            func_1B8070(&m);
        }
    }
}
