/* CFLAGS: -O1,p --orig-mfc1 */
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
extern volatile s32 D_11444C0;
typedef union { s32 i; s16 h; } U;
typedef struct { U x0, y0, x1, y1; } R4;
typedef struct { U x, y; } P2;
typedef union { f32 f; s32 i; } FI;
#pragma fast_fptosi on
extern volatile u32 D_11377B0;
extern volatile FI D_1137700;
extern volatile s32 D_11444C0;
extern volatile R4 D_01F27E30[];
extern volatile P2 D_01F27E70[];
void func_1B8BE0(s32, s32, s32, s32);
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);

/* Byte offsets i*8 / i*16 as variables: mwcc colours the newest vreg first (LIFO from simplifygraph), so declaring
   k16 before k8 gives the original's v1 = i*8, v0 = i*16. Field offset is folded into the symbol, as in the original. */
#define E0(f) (*(volatile U *)((s8 *)&D_01F27E70[0].f + k8))
#define A0(f) (*(volatile U *)((s8 *)&D_01F27E30[0].f + k16))

s32 func_01F26A40(void) {
    volatile Msg m;
    s32 i;
    s32 k16;
    s32 k8;
    s32 a;
    u32 f;

    f = D_11377B0;
    if ((f >> 23) & 1) {
        i = ((f >> 19) & 1) ? 3 : 0;
    }
    f = D_11377B0;
    if ((f >> 22) & 1) {
        if ((f >> 18) & 1) {
            i = 3;
        } else {
            i = 1;
        }
    }
    f = D_11377B0;
    if ((f >> 21) & 1) {
        if ((f >> 17) & 1) {
            i = 3;
        } else {
            i = 2;
        }
    }
    if (!(D_1137700.f <= 1.0f)) {
        D_1137700.i = 0x3F800000;
    }
    a = 128.0f * D_1137700.f;
    func_1B8BE0(D_11444C0, 2, -1, -1);
    func_175B70((Msg *)&m, 0x44);
    m.a = D_11444C0;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    k8 = i * 8;
    m.r0 = E0(x).h;
    m.r1 = E0(y).h;
    k16 = i * 16;
    m.r2 = E0(x).h + (A0(x1).h - A0(x0).h) * 16;
    m.r3 = E0(y).h + (A0(y1).h - A0(y0).h) * 16;
    m.s42 |= 2;
    m.w1C = A0(x0).i * 16;
    m.w20 = A0(y0).i * 16;
    m.w24 = (A0(x1).i - 1) * 16;
    m.w28 = (A0(y1).i - 1) * 16;
    m.s42 |= 4;
    m.s40 = 3;
    m.x2F = a;
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    func_1B8070((Msg *)&m);
    return 1;
}
