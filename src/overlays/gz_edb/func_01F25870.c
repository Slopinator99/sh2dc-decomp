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

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_25D940();
void func_21F810();
s32 func_25D8D0();
void func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_2219D0();
s32 func_221290();
void func_120EC0();
void func_1D16A0();
void func_1D8F40();
void func_1D9D50();
void func_19CED0();
extern u8 D_127AA80[];
extern s32 D_3D3290;
extern s32 D_3D3298;
extern s32 D_01F26950;
extern s32 D_01F26920;
extern f32 D_01F269E0;
extern f32 D_01F269E8;
extern f32 D_01F269F4;
extern s32 D_01F26A00;
extern s32 D_01F26A10;
extern s32 D_01F26A20;
extern s32 D_01F26A30;

s32 func_01F25870(void) {
    s32 temp_v1;
    u8 *b;
    s32 n;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        func_25D940(&D_3D3290, b);
        func_21F810(&D_01F26950, 0);
        n = func_25D8D0(&D_3D3290);
        *(u8 **)0x01F26B80 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F26B80;
        func_25D940(&D_3D3298, b);
        func_1C6B10(0, -1);
        func_1D9AD0(2);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F26920) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x102);
        b = *(u8 **)0x01F26B80;
        *(s32 *)0x01F26B80 = func_221290(&D_3D3298, b);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D16A0(0, 0x108, 0);
        func_1D16A0(0, 0x42A, 0);
        PP[8] = D_01F269E0;
        PP[9] = 0.0f;
        PP[10] = D_01F269E8;
        PP[14] = 0.0f;
        PP[12] = 0.0f;
        PP[13] = D_01F269F4;
        func_1D8F40(0x205, 0xE, &D_01F26A00, &D_01F26A10, 6);
        func_1D9D50(0x438, 0, 0, &D_01F26A20, &D_01F26A30, 0);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
