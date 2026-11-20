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

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

s32 func_1EC130();
void func_25D940();
void func_1B6970();
s32 func_1C6B10();
void func_198A60(s32, f32, s32);
extern volatile u32 D_11377D0;
s32 func_279410();
void func_1208A0();
void func_120940();
s32 func_120A10();
s32 func_1B5C10();
extern s32 D_3D2748;
s32 func_01F263C0(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x4E21);
        func_25D940(&D_3D2748, func_1EC130());
        ST(0x1B);
    case 0x1B:
        if (func_279410() == 0) {
            break;
        }
        func_1208A0(PL);
        ST(0x1E);
    case 0x1E:
        if (func_1B57F0(0) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
    case 4:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        if (func_1F0F30() == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(0x11);
        break;
    case 0x11:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1D1100(0, 0x10000000000000ULL) != 0 || func_1D1100(0, 0x20000000000000ULL) != 0) {
            ST(0xA);
        }
        break;
    case 0xA:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(1) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(0x10);
        break;
    case 0x10:
        if (func_1F0F30() == 0) {
            func_1F0D00(4, 0.0f);
            ST(3);
        }
        break;
    case 3:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(0x1F);
        asm { nop }
    case 0x1F:
        if (func_1B57F0(2) == 0) {
            break;
        }
        func_120940(PL);
        ST(0x1C);
    case 0x1C:
        if (func_120A10(PL) == 0) {
            break;
        }
        ST(0xD);
        asm { nop }
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
