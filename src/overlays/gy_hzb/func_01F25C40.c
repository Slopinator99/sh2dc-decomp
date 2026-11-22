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
#pragma opt_common_subs off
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
extern f32 D_01F27C08;
extern f32 D_01F27C10;
void func_1B8BE0(s32, s32, s32, s32);
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);

/* CSE off (CSE on keeps the 0.0f in f20 across the blocks). The Msg is volatile so its field addresses are not kept
   in registers; the call arguments and the shared constants go through locals in the original order. */
void func_01F25C40(void) {
    volatile Msg m;
    f32 f;
    s32 o;

    { s32 d = D_11444C0, t = 2, n = -1; func_1B8BE0(d, t, n, n); }
    func_175B70((Msg *)&m, 0x44);
    m.a = D_11444C0;
    o = -1;
    m.b = o;
    m.c = o;
    m.s42 |= 1;
    f = D_01F27C08;
    if (!(f <= 0.0f)) {
        m.r0 = 0x939;
        m.r1 = 0x635;
        m.r2 = 0xA39;
        m.r3 = 0x735;
        m.s42 |= 2;
        m.w1C = 0;
        m.w20 = 0;
        { s32 t = 0xF0; m.w24 = t; m.w28 = t; }
        m.s42 |= 4;
        m.s40 = 3;
        m.x2F = (s32)(128.0f * f);
        m.x30 = 0;
        { s32 t = 1; m.x31 = t; m.x32 = 0; m.x33 = t; }
        m.x34 = 0x80;
        m.s42 |= 0x20;
        func_1B8070((Msg *)&m);
    }
    f = D_01F27C10;
    if (!(f <= 0.0f)) {
        m.r0 = 0x472;
        m.r1 = 6;
        m.r2 = 0x572;
        m.r3 = 0x106;
        m.s42 |= 2;
        m.w1C = 0x100;
        m.w20 = 0;
        m.w24 = 0x1F0;
        m.w28 = 0xF0;
        m.s42 |= 4;
        m.s40 = 3;
        m.x2F = (s32)(128.0f * f);
        m.x30 = 0;
        { s32 t = 1; m.x31 = t; m.x32 = 0; m.x33 = t; }
        m.x34 = 0x80;
        m.s42 |= 0x20;
        func_1B8070((Msg *)&m);
    }
}
