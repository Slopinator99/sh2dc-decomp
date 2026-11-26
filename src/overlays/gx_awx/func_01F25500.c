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

extern volatile u32 D_11377FC;
extern volatile u32 D_11377BC;
extern volatile u8 D_1236255;
extern f32 D_1F28228[];
extern s32 D_3D2670, D_3D2660, D_3D2668;
void func_1B6990();
void func_1B61C0();
void func_1B6950();
void func_1B69D0();
void func_01F26330(void);
void func_11FF20();
s32 func_1B6050();
void func_1F0D00(s32, f32);
s32 func_1F0F30();
s32 func_1D1100(s32, u64);
s32 func_1B57F0();

s32 func_01F25500(void) {
    s32 st;
    s32 i;
    s32 d;

    switch (D_1137720) {
    case 3:
    case 8:
    case 5:
    case 6:
    case 7:
    case 4:
    case 0x1E:
    case 0x1F:
    case 0x20:
        func_1B6990();
        func_1B61C0();
        st = D_1137720;
        if ((u32)(st - 6) <= 1 || st == 4 || st == 0x20) {
            func_01F26330();
        }
        if ((u32)(D_1137720 - 0x1E) < 3) {
            func_1B6950();
        }
        func_1B69D0();
    }
    st = D_1137720;
    switch (st) {
    case 0:
        func_11FF20(PL, 1);
        for (i = 0; i < 3; i++) {
            D_1F28228[i] = 1.0f;
        }
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2670, 0) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
    case 3:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        if (func_1D1100(0, 0x10000000000000ULL) != 0 || func_1D1100(0, 0x20000000000000ULL) != 0) {
            ST(0x1E);
        }
        break;
    case 0x1E:
        if (func_1B57F0(4) == 0) {
            break;
        }
        ST(0x1F);
        break;
    case 0x1F:
        d = D_1236255;
        if (d == 0) {
            D_11377FC |= 2;
            if (func_1B57F0(0x3F) == 0) {
                break;
            }
        } else if (d == 1) {
            D_11377BC |= 0x8000000;
            if (func_1B57F0(1) == 0) {
                break;
            }
        } else if (d == 2) {
            D_11377BC |= 0x10000000;
            if (func_1B57F0(2) == 0) {
                break;
            }
        } else {
            D_11377BC |= 0x20000000;
            if (func_1B57F0(3) == 0) {
                break;
            }
        }
        ST(5);
        break;
    case 5:
        if (func_1B6050(0, &D_3D2660, &D_3D2668) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(6);
        break;
    case 6:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        if (func_1D1100(0, 0x10000000000000ULL) != 0 || func_1D1100(0, 0x20000000000000ULL) != 0) {
            ST(0x20);
        }
        break;
    case 0x20:
        if (func_1B57F0(5) == 0) {
            break;
        }
        ST(4);
        func_1F0D00(1, 0.0f);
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
