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

extern volatile u32 D_11377D8;
extern volatile u16 D_1137C48;
extern u8 D_1236255;
extern u32 D_11377B0[];
void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

s32 func_01F25710(void) {
    s32 st;
    s32 i;
    s32 n;

    st = D_1137720;
    switch (st) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        if (!((D_11377D8 >> 16) & 1)) {
            ST(0x1A);
        } else {
            ST(0xA);
        }
        break;
    case 0x1A:
        if (func_1B57F0(8) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        n = D_1137C48;
        for (i = 0; i < 6; i++) {
            if (BIT(D_11377B0, i + 0x151)) {
                break;
            }
            n /= 6;
        }
        n %= 6;
        if (D_1236255 == 0) {
            switch (n) {
            case 0: n = 7; break;
            case 1: n = 3; break;
            case 2: n = 6; break;
            case 3: n = 5; break;
            case 4: n = 1; break;
            case 5: n = 2; break;
            }
        } else if (D_1236255 == 1) {
            switch (n) {
            case 0: n = 0; break;
            case 1: n = 2; break;
            case 2: n = 1; break;
            case 3: n = 6; break;
            case 4: n = 3; break;
            case 5: n = 7; break;
            }
        } else if (D_1236255 == 2) {
            switch (n) {
            case 0: n = 5; break;
            case 1: n = 3; break;
            case 2: n = 2; break;
            case 3: n = 4; break;
            case 4: n = 0; break;
            case 5: n = 6; break;
            }
        } else {
            switch (n) {
            case 0: n = 0; break;
            case 1: n = 5; break;
            case 2: n = 7; break;
            case 3: n = 2; break;
            case 4: n = 3; break;
            case 5: n = 1; break;
            }
        }
        if (func_1B57F0(n) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        func_11FF20(PL, 0);
        for (i = 0; i < 6; i++) {
            D_11377B0[(i + 0x151) >> 5] &= ~(1 << ((i + 0x151) & 0x1F));
        }
        return 1;
    }
    return 0;
}
