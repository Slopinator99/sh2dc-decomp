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
#pragma fast_fptosi on
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s16 r0, r1, r2, r3, r4, r5, r6, r7;
    s32 w1C, w20, w24, w28;
    u8 pad2C[0x2F - 0x2C];
    u8 x2F, x30, x31, x32, x33, x34;
    u8 pad35[0x40 - 0x35];
    s16 s40;
    s16 s42;
    u8 pad44[4];
} Msg;
extern volatile s32 D_11444C0;
extern volatile u32 D_1137808;
extern volatile u32 D_1137804;
extern u16 D_01F299A0[4][4];
extern s16 D_01F299C0[4];
extern s16 D_01F299C8[4];
void func_1B8BE0(s32, s32, s32, s32);
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);
#define B(f, n) (((f) >> (n)) & 1)
#define F D_1137804

void func_01F27100(f32 a, f32 b) {
    u32 f;
    volatile Msg m;
    volatile s32 x[4];
    volatile s32 y[4];
    s32 i;
    s32 v;

    func_1B8BE0(D_11444C0, 2, -1, -1);
    func_175B70((Msg *)&m, 0x44);
    m.a = D_11444C0;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    m.s40 = 3;
    if (!(D_1137808 & 1)) {
        m.x2F = (s32)(128.0f * b);
        m.x30 = 0;
        m.x31 = 1;
        m.x32 = 0;
        m.x33 = 1;
        m.x34 = 0x80;
        m.s42 |= 0x20;
        m.r0 = D_01F299C8[0];
        m.r1 = D_01F299C8[1];
        m.r2 = D_01F299C8[2];
        m.r3 = D_01F299C8[3];
        m.s42 |= 2;
        m.w1C = D_01F299A0[3][0];
        m.w20 = D_01F299A0[3][1];
        m.w24 = D_01F299A0[3][2];
        m.w28 = D_01F299A0[3][3];
        m.s42 |= 4;
        func_1B8070((Msg *)&m);
    }

    f = F;
    if (B(f, 7)) i = 0; else if (B(f, 16)) i = 1; else if (B(f, 25)) i = 2; else return;
    f = F;
    if (B(f, 8) || B(f, 17) || B(f, 26)) v = 0x80; else v = (s32)(128.0f * a);
    m.x2F = v;
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    m.r0 = D_01F299C0[0];
    m.r1 = D_01F299C0[1];
    m.r2 = D_01F299C0[2];
    m.r3 = D_01F299C0[3];
    m.s42 |= 2;
    m.w1C = D_01F299A0[i][0];
    m.w20 = D_01F299A0[i][1];
    m.w24 = D_01F299A0[i][2];
    m.w28 = D_01F299A0[i][3];
    m.s42 |= 4;
    func_1B8070((Msg *)&m);

#define CORNERS()                                                                                       \
    if ((i == 0 && B(F, 10)) || (i == 1 && B(F, 19)) || (i == 2 && B(F, 28))) {                           \
        x[0] = D_01F299C0[0]; y[0] = D_01F299C0[1]; x[1] = D_01F299C0[2]; y[1] = D_01F299C0[1];         \
        x[2] = D_01F299C0[0]; y[2] = D_01F299C0[3]; x[3] = D_01F299C0[2]; y[3] = D_01F299C0[3];         \
    } else if ((i == 0 && B(F, 11)) || (i == 1 && B(F, 20)) || (i == 2 && B(F, 29))) {                    \
        x[0] = D_01F299C0[2]; y[0] = D_01F299C0[1]; x[1] = D_01F299C0[2]; y[1] = D_01F299C0[3];         \
        x[2] = D_01F299C0[0]; y[2] = D_01F299C0[1]; x[3] = D_01F299C0[0]; y[3] = D_01F299C0[3];         \
    } else if ((i == 0 && B(F, 12)) || (i == 1 && B(F, 21)) || (i == 2 && B(F, 30))) {                    \
        x[0] = D_01F299C0[2]; y[0] = D_01F299C0[3]; x[1] = D_01F299C0[0]; y[1] = D_01F299C0[3];         \
        x[2] = D_01F299C0[2]; y[2] = D_01F299C0[1]; x[3] = D_01F299C0[0]; y[3] = D_01F299C0[1];         \
    } else {                                                                                            \
        x[0] = D_01F299C0[0]; y[0] = D_01F299C0[3]; x[1] = D_01F299C0[0]; y[1] = D_01F299C0[1];         \
        x[2] = D_01F299C0[2]; y[2] = D_01F299C0[3]; x[3] = D_01F299C0[2]; y[3] = D_01F299C0[1];         \
    }
#define QUAD(n)                    \
    m.s40 = n;                     \
    m.r0 = x[0];                   \
    m.r1 = y[0];                   \
    m.r2 = x[1];                   \
    m.r3 = y[1];                   \
    m.s42 |= 2;                    \
    m.r4 = x[2];                   \
    m.r5 = y[2];                   \
    m.r6 = x[3];                   \
    m.r7 = y[3];                   \
    m.s42 |= 0x80;                 \
    m.w1C = D_01F299A0[i][0];      \
    m.w20 = D_01F299A0[i][1];      \
    m.w24 = D_01F299A0[i][2];      \
    m.w28 = D_01F299A0[i][3];      \
    m.s42 |= 4;                    \
    func_1B8070((Msg *)&m);

    f = F;
    if (B(f, 8)) i = 0; else if (B(f, 17)) i = 1; else if (B(f, 26)) i = 2; else return;
    CORNERS()
    f = F;
    if (B(f, 9) || B(f, 18) || B(f, 27)) v = 0x80; else v = (s32)(128.0f * a);
    m.x2F = v;
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    QUAD(4)

    f = F;
    if (B(f, 9)) i = 0; else if (B(f, 18)) i = 1; else if (B(f, 27)) i = 2; else return;
    CORNERS()
    m.x2F = (s32)(128.0f * a);
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    QUAD(5)
}
