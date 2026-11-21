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

extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
extern volatile u32 D_1137800;
extern s32 D_01F2EA20, D_01F2E3A4, D_01F2EA08, D_01F2EA00;
extern f32 D_01F2E9A0, D_01F2E9A8;
extern f32 D_01F2E3C0, D_01F2E3C4;
extern s32 D_01F2E3A0;
extern f32 D_01F2E3D0, D_01F2E3D4, D_01F2E3D8, D_01F2E3E0, D_01F2E3E4, D_01F2E3E8;
extern f32 D_01F2E3F0, D_01F2E3F8;
void func_1ED6B0();
void func_11FEC0();
s32 func_221570(s32, s32);
void func_120E60(void);
s32 func_11ED60(s32, s32);
void func_120F20(void);
s32 func_1BACC0(s32 *);
void func_120EC0(void);
void func_120FB0(s32, f32 *, f32);
void func_120F60(void);
void func_19CED0(s32);

s32 func_01F27150(void) {
    f32 v[3];
    s32 temp_v1;
    s32 o;
    f32 *p;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x10000;
        func_1ED6B0(1, 0);
        D_01F2E3A4 = D_01F2EA20;
        p = (f32 *)PL;
        D_01F2E9A0 = p[8] - -88717.0f;
        D_01F2E9A8 = p[10] - 70440.0f;
        func_11FEC0(p, 1);
        D_01F2EA08 = func_221570(PL, D_01F2EA08);
        func_120E60();
        o = func_11ED60(0x105, 0);
        func_11FEC0(o, 1);
        D_01F2EA00 = func_221570(o, D_01F2EA00);
        func_120F20();
        ST(0x16);
    case 0x16:
        D_01F2E3C0 = D_01F2E9A0;
        D_01F2E3C4 = D_01F2E9A8;
        if (func_1BACC0(&D_01F2E3A0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11FEC0(PL, 0);
        func_120EC0();
        v[0] = D_01F2E3D0 + D_01F2E9A0;
        v[1] = D_01F2E3D4;
        v[2] = D_01F2E3D8 + D_01F2E9A8;
        func_221570(PL, D_01F2EA08);
        func_120FB0(PL, v, D_01F2E3F0);
        o = func_11ED60(0x105, 0);
        func_11FEC0(o, 0);
        func_221570(o, D_01F2EA00);
        func_120F60();
        v[0] = D_01F2E3E0 + D_01F2E9A0;
        v[1] = D_01F2E3E4;
        v[2] = D_01F2E3E8 + D_01F2E9A8;
        func_120FB0(o, v, D_01F2E3F8);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
