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
typedef struct { __int128 v; } Q16;
extern volatile u32 D_1137800;
extern volatile s32 D_1144FB8;
extern volatile s32 D_01F2EA28;
extern volatile s32 D_01F2EA20;
extern s32 D_01F2E064, D_01F2E094;
extern Q16 D_01F2E0E0;
extern s32 D_01F2E060, D_01F2E030, D_01F2E090, D_01F2E0C0;
extern f32 D_01F2E0D0;
extern s32 D_3D2B50;
void func_1D9AD0();
void func_11FEC0();
void func_172700();
void func_172730();
s32 func_1BACC0();
void func_1B7250();
s32 func_1B7350();
s32 func_27DBA0();
void func_1B7410();
void func_2219D0();
void func_221CE0();
void func_120FB0(s32, s32 *, f32);
void func_120EC0();
void func_19CED0();
void func_01F29710();

s32 func_01F26160(void) {
    s32 temp_v1;
    s32 r;
    Q16 q;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x80000;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        D_01F2E064 = D_01F2EA28;
        D_01F2E094 = D_01F2EA20;
        q = D_01F2E0E0;
        func_172700(&q);
        ST(0x17);
    case 0x17:
        r = func_1BACC0(&D_01F2E060);
        func_1B7250(&D_3D2B50, &D_01F2E030, 0xD);
        if (!((D_1144FB8 >> 9) & 1) && func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
            asm { nop }
        }
        if (func_1B7350(r) != 0) {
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
        ST(0x18);
    case 0x18:
        if (func_1BACC0(&D_01F2E090) != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        func_1B7410();
        ST(0xD);
    case 0xD:
        func_172730();
        func_2219D0(0x102);
        func_2219D0(0x104);
        func_2219D0(0x408);
        func_221CE0(1);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120FB0(PL, &D_01F2E0C0, D_01F2E0D0);
        func_120EC0();
        func_19CED0(1);
        func_01F29710();
        return 1;
    }
    return 0;
}
