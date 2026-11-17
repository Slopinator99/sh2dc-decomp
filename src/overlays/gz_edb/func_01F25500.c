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
s32 func_2215F0();
void func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_120EC0();
void func_1D16A0();
void func_120FB0(s32, void *, f32);
void func_1D8F40();
void func_1D9D50();
void func_19CED0();
extern s32 D_127AA80;
extern s32 D_3D3010;
extern s32 D_3D3018;
extern s32 D_01F26750;
extern s32 D_01F26720;
extern s32 D_01F267D0;
extern f32 D_01F267E4;
extern s32 D_01F267F0;
extern s32 D_01F26800;
extern s32 D_01F26810;
extern s32 D_01F26820;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D3010, b);
        func_21F810(&D_01F26750, 0);
        *(s32 *)0x01F26B80 = func_2215F0(&D_3D3018, 0x200);
        func_1C6B10(0, -1);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F26720) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D16A0(0, 0x102, 0);
        func_1D16A0(0, 0x108, 0);
        func_1D16A0(0, 0x42A, 0);
        func_120FB0(PL, &D_01F267D0, D_01F267E4);
        func_1D8F40(0x205, 0xE, &D_01F267F0, &D_01F26800, 0);
        func_1D9D50(0x429, 0, 0, &D_01F26810, &D_01F26820, 0);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
