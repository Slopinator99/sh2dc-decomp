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
extern s32 D_3D2628, D_3D2630;
extern u8 D_1236266;
extern volatile u16 D_1137C40;
void func_01F26940();
s32 func_1773F0();
void func_1C3D40();

s32 func_01F25B30(void) {
    s32 temp_v1;
    s32 i;
    s32 n;
    s32 v;
    s8 buf[8];

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_11377B8 |= 0x2000;
        func_11FF20(PL, 1);
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2628, &D_3D2630) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        func_01F26940(0);
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        func_01F26940(0);
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        func_1B6990();
        func_1B61C0();
        func_01F26940(0);
        func_1B6950();
        func_1B69D0();
        if (D_1236266 == 0) {
            n = 0;
        } else {
            buf[0] = 0x5C;
            buf[1] = 0x68;
            n = 2;
        }
        for (i = 0; i < 2; i++) {
            if (i != 0) {
                v = ((D_1137C40 + 0x20) >> 6) % 60;
            } else {
                v = ((D_1137C40 + 0x20) >> 6) / 60;
            }
            if ((D_1236266 == 0 || i == 0) && v / 10 == 0) {
                buf[n] = v % 10 + 0x30;
                buf[n + 1] = 0;
            } else {
                buf[n] = v / 10 + 0x30;
                buf[n + 1] = v % 10 + 0x30;
                buf[n + 2] = 0;
            }
            func_1C3D40(i, func_1773F0(buf));
        }
        if ((D_11377B8 >> 18) & 1) {
            if (func_1B57F0(0xA) == 0) {
                break;
            }
        } else {
            if (func_1B57F0(0xB) == 0) {
                break;
            }
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (func_1F0F30() == 0) {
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
