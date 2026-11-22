/* CFLAGS: -O1,p --orig-mfc1 */
/* gy_psn 01F266F0 with a third block. The Msg is volatile (CSE on, no cached field addresses); the third block's
   128.0f goes through an inline-asm mtc1, otherwise CSE keeps the first one in f20 across the calls. */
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
extern volatile s32 D_01F29DA8;

void func_01F26B60(f32 a, f32 b) {
    volatile Msg m;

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

    func_1B8BE0(D_01F29DA8, 4, -1, -1);
    m.a = D_01F29DA8;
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
    m.r0 = -0x43C;
    m.r1 = -0xAC;
    m.r2 = -0x3C;
    m.r3 = 0x354;
    m.s42 |= 2;
    m.s40 = 5;
    func_1B8070((Msg *)&m);
    func_1B69D0();
}
