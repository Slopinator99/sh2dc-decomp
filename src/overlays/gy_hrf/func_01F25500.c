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

extern volatile u32 D_11377B0;
extern volatile u32 D_11377C4;
extern f32 D_1137700;
extern f32 D_11376E8, D_11376F0;
extern s32 D_3D2780, D_3D2790;
void func_11FF20();
void func_2794A0();
s32 func_1B6050();
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B6D00();
void func_1B69D0();
void func_01F25A60(void);
s32 func_01F25D00(void);
s32 func_1D1100(s32, u64);
f32 func_206960(void);
void func_198A60(s32, f32, s32);
s32 func_1F0F30();
void func_19A640(s32);

s32 func_01F25500(void) {
    s32 st;
    u32 f1, f2, f3, f4;
    s32 b19, b17;

    st = D_1137720;
    switch (st) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        D_11376E8 = 0.0f;
        D_11376F0 = 0.0f;
        D_1137700 = 0.0f;
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2780, &D_3D2790) == 0) {
            break;
        }
        { f32 z; asm { mtc1 zero, z } func_1F0D00(4, z); }
        ST(8);
    case 8:
        func_1B6990();
        func_1B61C0();
        func_1B6D00(0);
        func_1B69D0();
        func_01F25A60();
        f1 = D_11377B0;
        if (((f1 >> 23) & 1) || ((f1 >> 22) & 1) || ((f1 >> 21) & 1)) {
            ST(7);
            break;
        }
        if (func_1D1100(0, 0x20000000000000ULL) != 0) {
            ST(0xD);
        }
        break;
    case 7:
        D_1137700 = D_1137700 + func_206960();
        func_1B6990();
        func_1B61C0();
        func_01F25D00();
        func_1B69D0();
        {
            f32 v = D_1137700;
            f32 one;
            s32 i = 0x3F800000;
            asm { mtc1 i, one }
            if (v < one) {
                break;
            }
        }
        ST(4);
        { f32 z; asm { mtc1 zero, z } func_1F0D00(1, z); }
        f2 = D_11377B0;
        if (((f2 >> 17) & 1) && ((f2 >> 21) & 1)) {
            break;
        }
        if (((f2 >> 18) & 1) && ((f2 >> 22) & 1)) {
            break;
        }
        if (((f2 >> 19) & 1) && ((f2 >> 23) & 1)) {
            break;
        }
        func_198A60(0x4A43, 1.0f, 0);
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        func_1F0D00(4, 1.0f);
        f3 = D_11377B0;
        if (((b17 = (f3 >> 17) & 1) && ((f3 >> 21) & 1)) || (((f3 >> 18) & 1) && ((f3 >> 22) & 1)) ||
            ((b19 = (f3 >> 19) & 1) && ((f3 >> 23) & 1))) {
            ST(0xD);
            break;
        }
        if ((b19 && ((f3 >> 21) & 1)) || (b17 && ((f3 >> 23) & 1))) {
            D_1137700 = 4.5f;
        } else {
            D_1137700 = 3.0f;
        }
        func_2794A0(0x65);
        ST(0x10);
        break;
    case 0x10:
        D_1137700 -= func_206960();
        if (D_1137700 < 0.0f) {
            func_19A640(0x4A43);
            func_198A60(0x4A44, 1.0f, 0);
            ST(0xD);
        }
        break;
    case 0xD:
        if (func_1F0F30() == 0) {
            break;
        }
        func_11FF20(PL, 0);
        f4 = D_11377B0;
        if (((f4 >> 23) & 1) || ((f4 >> 22) & 1) || ((f4 >> 21) & 1)) {
            D_11377B0 &= ~0x80000;
            D_11377B0 &= ~0x40000;
            D_11377B0 &= ~0x20000;
        }
        if ((D_11377B0 >> 21) & 1) {
            D_11377C4 |= 0x10000;
        }
        return 1;
    }
    return 0;
}
