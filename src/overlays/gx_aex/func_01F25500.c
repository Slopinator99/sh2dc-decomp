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
void func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
void func_1F0D00(s32, f32);
void func_1B3C40();
void func_1B7250();
s32 func_1B7350();
s32 func_27DBA0();
void func_1B7410();
s32 func_1BACC0();
void func_1D16A0();
void func_120EC0();
void func_19CED0();
extern s32 D_127AA80;
extern s32 D_3D1408;
extern s32 D_3D2B40;
extern s32 D_01F265F0;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D1408, b);
        func_1C6B10(0, -1);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_1F0D00(3, 0.0f);
        func_1B3C40();
        ST(0x28);
    case 0x28:
        func_1B7250(&D_3D2B40, 0, 0);
        if (func_1B7350(1) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        if (func_27DBA0() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        func_1B7410();
        func_1F0D00(5, 0.0f);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F265F0) != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        func_1B7410();
        ST(0xD);
    case 0xD:
        func_1D16A0(0, 0x103, 0);
        func_1D16A0(0, 0x108, 0);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        *(volatile u32 *)0x011377B8 |= 0x800000;
        return 1;
    }
    return 0;
}
