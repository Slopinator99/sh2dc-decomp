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
extern s32 D_3D2740;
extern volatile u32 D_11377C4;
extern volatile u32 D_11377FC;
extern volatile u16 D_1137C42;
extern u8 D_1236255;
s32 func_1B6160(f32);
s32 func_1B6250(f32);
s32 func_1773F0();
void func_1C3D40();

s32 func_01F25530(void) {
    s32 temp_v1;
    s8 buf[8];
    s32 v;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2740, 0) == 0) {
            break;
        }
        ST(3);
        asm { nop }
    case 3:
        if (func_1B6160(0.0f) == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1D1100(0, 0x10000000000000ULL) != 0 || func_1D1100(0, 0x20000000000000ULL) != 0) {
            if ((D_11377C4 >> 23) & 1) {
                func_198A60(0x4A4A, 1.0f, 0);
                ST(0x1F);
            } else {
                ST(0x1E);
            }
        }
        break;
    case 0x1E:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(7) == 0) {
            break;
        }
        func_198A60(0x4A4A, 1.0f, 0);
        ST(0x1F);
        break;
    case 0x1F:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        v = D_1137C42;
        buf[0] = ((v >> 12) & 0xF) + 0x30;
        buf[1] = ((v >> 8) & 0xF) + 0x30;
        buf[2] = ((v >> 4) & 0xF) + 0x30;
        buf[3] = (v & 0xF) + 0x30;
        buf[4] = 0;
        func_1C3D40(0, func_1773F0(buf));
        if (D_1236255 == 0 || D_1236255 == 1) {
            D_11377FC |= 0x20;
            if (func_1B57F0(0x17) == 0) {
                break;
            }
            ST(4);
        } else {
            D_11377C4 |= 0x800000;
            if (func_1B57F0(8) == 0) {
                break;
            }
            ST(4);
        }
        break;
    case 4:
        if (func_1B6250(0.0f) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        func_11FF20(PL, 0);
        func_1F0D00(4, 0.0f);
        return 1;
    }
    return 0;
}
