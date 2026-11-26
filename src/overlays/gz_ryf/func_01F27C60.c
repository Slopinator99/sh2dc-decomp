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
typedef struct { s16 x, y; } P2;
typedef struct { s16 x0, y0, x1, y1; } R4;
extern volatile s32 D_11444C0;
extern u32 D_11377B0[];
extern s8 D_01F296A0[][4];
extern volatile P2 D_01F29BA0[][4];
extern volatile P2 D_01F29CD0[];
extern volatile R4 D_01F29D30[];
extern s16 D_01F29D20, D_01F29D22, D_01F29D24, D_01F29D26;
extern f32 D_01F29DA0;
void func_1B8BE0(s32, s32, s32, s32);
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);
s32 func_21AFB0(s32);
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

void func_01F27C60(void) {
    volatile Msg m;
    s32 n;
    s32 i;
    s32 c;

    func_1B8BE0(D_11444C0, 2, -1, -1);
    func_175B70((Msg *)&m, 0x44);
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
    n = 0;
    for (i = 0; i < 5; i++) {
        if (BIT(D_11377B0, i + 0x196)) {
            n += 1 << i;
        }
    }
    m.s40 = 3;
    for (i = 0; i < 4; i++) {
        c = func_21AFB0(D_01F296A0[n][i]);
        m.r0 = D_01F29BA0[c][i].x;
        m.r1 = D_01F29BA0[c][i].y;
        m.r2 = D_01F29BA0[c][i].x + 0x300;
        m.r3 = D_01F29BA0[c][i].y + 0x300;
        m.s42 |= 2;
        m.w1C = D_01F29CD0[c].x * 16;
        m.w20 = D_01F29CD0[c].y * 16;
        m.w24 = (D_01F29CD0[c].x + 0x2F) * 16;
        m.w28 = (D_01F29CD0[c].y + 0x2F) * 16;
        m.s42 |= 4;
        func_1B8070((Msg *)&m);
    }
    m.s40 = 4;
    for (i = 0; i < 5; i++) {
        m.r0 = D_01F29D20 + D_01F29D30[i].x0 * 16;
        m.r1 = D_01F29D22 + D_01F29D30[i].y0 * 16;
        m.r2 = D_01F29D20 + (D_01F29D30[i].x1 + 1) * 16;
        m.r3 = D_01F29D22 + (D_01F29D30[i].y1 + 1) * 16;
        m.s42 |= 2;
        m.w1C = D_01F29D30[i].x0 * 16;
        m.w20 = D_01F29D30[i].y0 * 16;
        m.w24 = D_01F29D30[i].x1 * 16;
        m.w28 = D_01F29D30[i].y1 * 16;
        m.s42 |= 4;
        m.x2F = 0x80;
        m.x30 = 0;
        m.x31 = 1;
        m.x32 = 0;
        m.x33 = 1;
        m.x34 = 0x80;
        m.s42 |= 0x20;
        func_1B8070((Msg *)&m);
    }
    m.s40 = 5;
    for (i = 5; i < 9; i++) {
        m.r0 = D_01F29D24 + D_01F29D30[i].x0 * 16;
        m.r1 = D_01F29D26 + D_01F29D30[i].y0 * 16;
        m.r2 = D_01F29D24 + (D_01F29D30[i].x1 + 1) * 16;
        m.r3 = D_01F29D26 + (D_01F29D30[i].y1 + 1) * 16;
        m.s42 |= 2;
        m.w1C = D_01F29D30[i].x0 * 16;
        m.w20 = D_01F29D30[i].y0 * 16;
        m.w24 = D_01F29D30[i].x1 * 16;
        m.w28 = D_01F29D30[i].y1 * 16;
        m.s42 |= 4;
        m.x2F = (s32)(128.0f * D_01F29DA0);
        m.x30 = 0;
        m.x31 = 1;
        m.x32 = 0;
        m.x33 = 1;
        m.x34 = 0x80;
        m.s42 |= 0x20;
        func_1B8070((Msg *)&m);
    }
}
