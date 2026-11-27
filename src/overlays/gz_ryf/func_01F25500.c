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
extern u32 D_11377B0[];
#define FLAGS D_11377B0
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

extern volatile u16 D_1137C90;
extern volatile u32 D_11377E0;

s32 func_01F25500(void) {
    s32 i;
    s32 w;
    s32 a;
    s16 b;
    u16 c;
    s16 k;

    for (i = 0; D_01F296F0[i].a != 0; i++) {
        if (D_1137C90 == (s16)D_01F296F0[i].a) {
            break;
        }
    }
    if (D_01F296F0[i].a == 0) {
        return 1;
    }
    b = D_01F296F0[i].b;
    FLAGS[b >> 5] |= 1 << (b & 0x1F);
    D_11377E4 |= 0x40000000;
    for (i = 0; i < 6; i++) {
        if (D_1137C90 == D_01F29770[i]) {
            D_1137B90[i] += D_1137C6C[D_01F29770[i]];
            D_1137C6C[D_01F29770[i]] = 0;
        }
    }
    c = D_1137C90;
    D_1137C60[c >> 5] &= ~(1 << (c & 0x1F));
    D_1137C90 = 0;
    for (i = 0; (w = D_01F296F0[i].a) != 0; i++) {
        { s16 j = w; if (BIT(D_1137C60, j)) {
            break;
        } }
    }
    if (w == 0) {
        D_11377E0 |= 0x10000;
    }
    return 1;
}
