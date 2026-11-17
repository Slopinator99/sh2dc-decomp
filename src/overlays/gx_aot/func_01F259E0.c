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
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_25D940();
void func_1C6B10();
void func_21F810();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
s32 func_1D1100(s32, u64);
s32 func_1B57F0();
void func_1F0D00(s32, f32);
void func_2219D0();
void func_19CED0();
void func_120EC0();
extern s32 D_127AA80;
extern s32 D_1282A80;
extern s32 D_3D2C60;
extern s32 D_3D2C68;
extern s32 D_01F263C0;
extern s32 D_01F26360;
extern s32 D_01F26390;

s32 func_01F259E0(void) {
    s32 temp_v1;
    s32 *b;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D2C60, b);
        b = &D_1282A80;
        func_25D940(&D_3D2C68, b);
        func_1C6B10(0, -1);
        func_21F810(&D_01F263C0, 0);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        if ((*(volatile u32 *)0x011377BC >> 1) & 1) {
            ST(0x18);
        } else {
            ST(0x17);
        }
        return func_01F259E0();
    case 0x17:
        if (func_1BACC0(&D_01F26360) == 0) {
            break;
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        } else {
            ST(0xA);
        }
        break;
    case 0xA:
        if (func_1B57F0(4) != 0) {
            ST(0x18);
        }
        break;
    case 0x18:
        r = func_1BACC0(&D_01F26390);
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 15.0f)) {
            func_1F0D00(1, 0.5f);
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1F0D00(3, 0.0f);
        func_2219D0(0x103);
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_11FEC0(PL, 0);
        func_120EC0();
        return 1;
    }
    return 0;
}
