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
#define PS (*(s32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_25D940();
void func_21F810();
s32 func_2215F0();
void func_1C6B10();
void func_1D9AD0();
s32 func_1BACC0();
void func_2219D0();
void func_11FEC0();
void func_120EC0();
void func_221320();
void func_1D9D50();
void func_1D8F40();
void func_19CED0();
void func_198A60(s32, s32, f32);
extern s32 D_127AA80;
extern s32 D_3D1670;
extern s32 D_01F27710;
extern s32 D_3D0768;
extern s32 D_3D33D8;
extern s32 D_01F276E0;
extern s32 D_01F277E0;
extern s32 D_01F277F0;
extern s32 D_01F27780;
extern s32 D_01F27790;
extern s32 D_01F277A0;
extern s32 D_01F277B0;
extern s32 D_01F277C0;
extern s32 D_01F277D0;

s32 func_01F25640(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D1670, b);
        PS[1] |= 0x8000;
        func_21F810(&D_01F27710, 0);
        *(s32 *)0x01F279D8 = func_2215F0(&D_3D0768, 0x400);
        *(s32 *)0x01F279E0 = func_2215F0(&D_3D33D8, 0x200);
        func_1C6B10(0, -1);
        func_1D9AD0(0);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F276E0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x418);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        PS[1] &= ~0x8000;
        func_221320(0x203, &D_3D0768, *(s32 *)0x01F279D8, 1);
        func_1D9D50(0x419, 0, 0, &D_01F277E0, &D_01F277F0, 0);
        func_1D9D50(0x203, 0xA, 0, &D_01F27780, &D_01F27790, 0);
        func_1D9D50(0x203, 0xB, 1, &D_01F277A0, &D_01F277B0, 0);
        func_1D8F40(0x203, 0xC, &D_01F277C0, &D_01F277D0, 0);
        func_19CED0(1);
        func_198A60(0x2716, 0, 0.0f);
        *(s32 *)0x01F27988 = 0;
        *(volatile u32 *)0x011377F0 |= 0x200;
        return 1;
    }
    return 0;
}
