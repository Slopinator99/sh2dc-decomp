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
typedef struct { s16 x, y, z; } P3;
typedef struct { u8 x0, y0, x1, y1; } B4;
typedef struct { s16 x0, y0, x1, y1; } R4;
extern volatile s32 D_11444C0;
extern f32 D_01F29C38, D_01F29C30, D_01F29C28;
extern s8 D_1137C3C[];
extern volatile P2 D_01F29950[][4];
extern volatile B4 D_01F29920[];
extern volatile P3 D_01F29A30[];
extern volatile R4 D_01F299E0[];
void func_1B8BE0(s32, s32, s32, s32);
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);

#define K128(k) { s32 _i = 0x43000000; asm { mtc1 _i, k } }

void func_01F27320(void) {
    volatile Msg m;
    s32 i;
    s32 k;
    f32 z;
    f32 f;

    func_1B8BE0(D_11444C0, 2, -1, -1);
    func_175B70((Msg *)&m, 0x44);
    m.a = D_11444C0;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    f = D_01F29C38;
    asm { mtc1 zero, z }
    if (!(f <= z)) {
        m.r0 = -0xA3A;
        m.r1 = -0x6B;
        m.r2 = -0x53A;
        m.r3 = 0x995;
        m.s42 |= 2;
        m.w1C = 0;
        m.w20 = 0;
        m.w24 = 0x4F0;
        m.w28 = 0x9F0;
        m.s42 |= 4;
        m.s40 = 5;
        { f32 k; K128(k); m.x2F = (s32)(k * f); }
        m.x30 = 0;
        m.x31 = 1;
        m.x32 = 0;
        m.x33 = 1;
        m.x34 = 0x80;
        m.s42 |= 0x20;
        func_1B8070((Msg *)&m);
        for (i = 0; i < 4; i++) {
            k = D_1137C3C[i];
            m.r0 = D_01F29950[k][i].x;
            m.r1 = D_01F29950[k][i].y;
            m.r2 = D_01F29950[k][i].x + (D_01F29920[k].x1 - D_01F29920[k].x0) * 16;
            m.r3 = D_01F29950[k][i].y + (D_01F29920[k].y1 - D_01F29920[k].y0) * 16;
            m.s42 |= 2;
            m.w1C = D_01F29920[k].x0 * 16;
            m.w20 = D_01F29920[k].y0 * 16;
            m.w24 = (D_01F29920[k].x1 - 1) * 16;
            m.w28 = (D_01F29920[k].y1 - 1) * 16;
            m.s42 |= 4;
            m.s40 = 6;
    { f32 k; K128(k); m.x2F = (s32)(k * D_01F29C38); }
            m.x30 = 0;
            m.x31 = 1;
            m.x32 = 0;
            m.x33 = 1;
            m.x34 = 0x80;
            m.s42 |= 0x20;
            func_1B8070((Msg *)&m);
        }
    }
    f = D_01F29C30;
    asm { mtc1 zero, z }
    if (!(f <= z)) {
        m.r0 = 0x183;
        m.r1 = 0x26C;
        m.r2 = 0x983;
        m.r3 = 0xC6C;
        m.s42 |= 2;
        m.w1C = 0xE00;
        m.w20 = 0;
        m.w24 = 0x15F0;
        m.w28 = 0x9F0;
        m.s42 |= 4;
        m.s40 = 5;
        { f32 k; K128(k); m.x2F = (s32)(k * f); }
        m.x30 = 0;
        m.x31 = 1;
        m.x32 = 0;
        m.x33 = 1;
        m.x34 = 0x80;
        m.s42 |= 0x20;
        func_1B8070((Msg *)&m);
    }
    f = D_01F29C28;
    asm { mtc1 zero, z }
    if (!(f <= z)) {
        for (i = 0; i < 10; i++) {
            m.r0 = D_01F29A30[i].x;
            m.r1 = D_01F29A30[i].y;
            m.r2 = D_01F29A30[i].x + (D_01F299E0[i].x1 - D_01F299E0[i].x0) * 16;
            m.r3 = D_01F29A30[i].y + (D_01F299E0[i].y1 - D_01F299E0[i].y0) * 16;
            m.s42 |= 2;
            m.w1C = D_01F299E0[i].x0 * 16;
            m.w20 = D_01F299E0[i].y0 * 16;
            m.w24 = (D_01F299E0[i].x1 - 1) * 16;
            m.w28 = (D_01F299E0[i].y1 - 1) * 16;
            m.s42 |= 4;
            m.s40 = (i <= 2) ? 3 : 4;
    { f32 k; K128(k); m.x2F = (s32)(k * D_01F29C28); }
            m.x30 = 0;
            m.x31 = 1;
            m.x32 = 0;
            m.x33 = 1;
            m.x34 = 0x80;
            m.s42 |= 0x20;
            func_1B8070((Msg *)&m);
        }
    }
}
