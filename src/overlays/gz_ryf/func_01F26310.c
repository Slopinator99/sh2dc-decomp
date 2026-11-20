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
typedef struct { s16 a; s16 b; } Pair;
extern Pair D_01F296F0[];
extern s16 D_01F29770[];
extern u32 D_1137C60[];
extern u16 D_1137C6C[];
extern u16 D_1137B90[];
extern volatile u32 D_11377E4;
s32 func_1B58C0();
s32 func_1C42C0();
void func_181750();
extern volatile s32 D_1101B88, D_1101B8C, D_1101B90, D_1101B94, D_1101B98, D_1101B9C;
extern u32 D_11377B0[];
#define FLAGS D_11377B0
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

s32 func_01F26310(void) {
    s32 temp_v1;
    s32 i;
    s16 a;
    s16 b;
    u16 *p;
    u16 *q;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(0xA);
        break;
    case 0xA:
        if (func_1B58C0(((D_11377E4 >> 30) & 1) ? 0x1F : 8) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            D_11377E4 |= 1;
            func_181750();
            func_1F0D00(1, 1.0f);
            D_1101B88 = 6;
            D_1101B8C = 0;
            D_1101B90 = 0;
            D_1101B94 = 0;
            D_1101B98 = 0;
            D_1101B9C = 0;
            ST(0xD);
        } else if ((D_11377E4 >> 30) & 1) {
            ST(9);
        } else {
            ST(0xD);
        }
        break;
    case 9:
        if (func_1B58C0(0xA) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            func_1F0D00(2, 0.0f);
            ST(4);
        } else {
            ST(0xD);
        }
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        func_198A60(0x2B21, 1.0f, 0);
        for (i = 0; (a = D_01F296F0[i].a) != 0; i++) {
            b = D_01F296F0[i].b;
            if (BIT(FLAGS, b)) {
                D_1137C60[(s16)a >> 5] |= 1 << ((s16)a & 0x1F);
                FLAGS[b >> 5] &= ~(1 << (b & 0x1F));
            }
        }
        for (i = 0; i < 6; i++) {
            q = &D_1137B90[i];
            p = &D_1137C6C[D_01F29770[i]];
            *p += *q;
            if (*p > 999) {
                *p = 999;
            }
            *q = 0;
        }
        D_11377E4 &= ~0x40000000;
        func_1F0D00(4, 0.0f);
        ST(0xD);
        break;
    case 0xD:
        func_11FF20(PL, 0);
        D_11377E4 &= ~1;
        return 1;
    }
    return 0;
}
