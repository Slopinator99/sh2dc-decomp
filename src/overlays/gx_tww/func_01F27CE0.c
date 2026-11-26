/* CFLAGS: -O1,p --orig-mfc1 */
/* gz_ryf 01F26B60 with a pad-moved rectangle (debug positioning: L1/R1 select the step, the d-pad moves). */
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
#pragma fast_fptosi on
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
void func_1B8BE0(s32, s32, s32, s32);
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);
void func_1B6990();
void func_1B69D0();
s32 func_1EC130();
extern volatile s32 D_01F2E9D8;
typedef union { s32 i; s16 h; } WH;
extern WH D_01F2E4B0;
extern WH D_01F2E4B8;
s32 func_1D10A0(s32, s32);

void func_01F27CE0(f32 a, f32 b) {
    volatile Msg m;

    if (func_1D10A0(4, 0x20000) != 0) {
        if (func_1D10A0(4, 0x4400400) != 0) {
            D_01F2E4B8.i -= 0x10;
        }
        if (func_1D10A0(4, 0x1100100) != 0) {
            D_01F2E4B0.i += 0x10;
        }
        if (func_1D10A0(4, 0x2200200) != 0) {
            D_01F2E4B0.i -= 0x10;
        }
        if (func_1D10A0(4, 0x8800800) != 0) {
            D_01F2E4B8.i += 0x10;
        }
    } else if (func_1D10A0(4, 0x10000) != 0) {
        if (func_1D10A0(4, 0x4400400) != 0) {
            D_01F2E4B8.i -= 2;
        }
        if (func_1D10A0(4, 0x1100100) != 0) {
            D_01F2E4B0.i += 2;
        }
        if (func_1D10A0(4, 0x2200200) != 0) {
            D_01F2E4B0.i -= 2;
        }
        if (func_1D10A0(4, 0x8800800) != 0) {
            D_01F2E4B8.i += 2;
        }
    }

    func_1B6990();
    func_1B8BE0(func_1EC130(), 0, -1, -1);
    func_175B70((Msg *)&m, 0x44);
    m.a = func_1EC130();
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    m.s40 = 1;
    func_1B8070((Msg *)&m);

    func_1B8BE0(D_11444C0, 2, -1, -1);
    m.a = D_11444C0;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    m.x2F = (s32)(128.0f * a);
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    m.s40 = 3;
    func_1B8070((Msg *)&m);

    func_1B8BE0(D_01F2E9D8, 4, -1, -1);
    m.a = D_01F2E9D8;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    {
        f32 k;
        f32 c = a * b;
        s32 i = 0x43000000; /* 128.0f */
        asm { mtc1 i, k }
        m.x2F = (s32)(k * c);
    }
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    {
        s16 x, y;
        m.r0 = x = D_01F2E4B0.h;
        m.r1 = y = D_01F2E4B8.h;
        m.r2 = x + 0x1000;
        m.r3 = y + 0x1000;
    }
    m.s42 |= 2;
    m.s40 = 5;
    func_1B8070((Msg *)&m);
    func_1B69D0();
}
