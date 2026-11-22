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
typedef struct { s32 x0; u32 x4; } Obj;
extern volatile s32 D_1144FA0;
extern volatile u32 D_11377B4;
extern volatile s32 D_01F28100;
extern s32 D_01F27DF4;
extern Q16 D_01F27E20, D_01F27E30;
extern s32 D_3D2B48, D_01F27D50, D_01F27DF0;
extern Q16 D_01F27CF0;
void func_19AFA0();
s32 func_19B080();
void func_120FB0(f32, s32, Q16 *);
#define PLN (*(s32 *)0x3FF780)
void func_1B7250();
s32 func_1B7350();
s32 func_27DBA0();
void func_1B7410();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_2890C0();
void func_01F272C0();
void func_1D16A0();
void func_120EC0();
void func_19CED0();
s32 func_175770();
s32 func_11ED60(s32, s32);
void func_104340(s32, s32);
void func_242FD0();

s32 func_01F257C0(void) {
    s32 f;
    s32 temp_v1;
    s32 o;
    Q16 q;
    Q16 q2;
    Q16 *s;
    Q16 *p;

    f = 0;
    D_1144FA0 = 3;
    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        func_1F0D00(7, 1.5f);
        func_19AFA0(2);
        ST(0x10);
    case 0x10:
        if (func_1F0F30() == 0) {
            break;
        }
        if (func_19B080() == 0) {
            break;
        }
        f = 1;
        s = &D_01F27E20;
        *(p = &q) = *s;
        func_120FB0(-2.3561945f, PLN, p);
        ST(0x28);
        break;
    case 0x28:
        f = 1;
        func_1B7250(&D_3D2B48, &D_01F27D50, 5);
        if (func_1B7350(f) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        if (func_27DBA0() != 0) {
            f = 1;
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        f = 1;
        func_1B7410();
        D_01F27DF4 = D_01F28100;
        func_1D9AD0(0);
        func_11FEC0(PL, f);
        func_1F0D00(5, 0.0f);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27DF0) != 0) {
            func_2890C0(0);
            ST(0xD);
        } else {
            f = 1;
            func_01F272C0();
        }
        break;
    case 0x2F:
        func_1B7410();
        ST(0xD);
    case 0xD:
        func_1F0D00(5, 0.0f);
        func_1D16A0(0, 0x103, 0);
        func_11FEC0(PL, 0);
        func_11FF20(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        if (func_175770() & 1) {
            D_11377B4 |= 0x20;
        }
        s = &D_01F27E30;
        *(p = &q2) = *s;
        func_120FB0(-2.3561945f, PLN, p);
        o = func_11ED60(0x107, 0);
        func_104340(o, 0xF3E);
        func_120FB0(3.1415927f, o, &D_01F27CF0);
        func_19AFA0(3);
        return 1;
    }
    if (f) {
        func_242FD0(0x1000B);
    }
    return 0;
}
