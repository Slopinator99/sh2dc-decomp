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

typedef struct { __int128 v; } Q16;
extern f32 D_1144FB0, D_1144FA8;
extern volatile s32 D_01F28250, D_01F28248, D_1137744;
extern volatile u32 D_11377E8, D_11377F0, D_11377FC;
extern u8 D_127AA80[], D_127EA80[];
extern Q16 D_01F27790, D_01F277A0;
extern s32 D_3D31E0, D_3D1888, D_01F276A0, D_01F27640, D_3D2B70, D_01F27580, D_01F276E0, D_01F27770, D_01F27780,
    D_01F27670, D_01F27620, D_01F27750, D_01F27760;
void func_25D940(s32 *, u8 *);
void func_1D9AD0();
void func_11FEC0();
void func_21F810();
void func_19AFA0();
s32 func_1BACC0();
int func_198B10(int sd_no, float volume, Q16 *pos, int status);
void func_1F0D00(s32, f32);
s32 func_1D1100(s32, u64);
s32 func_1F0F30();
void func_1B7250();
s32 func_1B7350();
s32 func_27DBA0();
void func_1B7410();
void func_2219D0();
s32 func_1D8F40();
void func_1314E0();
void func_287220(s32, s32, s32, s32);
void func_1BDA40(s32 *, s32, s32, f32);
void func_120EC0();
void func_19CED0();
void func_1D9D50();
void func_120FB0(f32, s32, Q16 *);

s32 func_01F256C0(void) {
    s32 st;
    s32 r;
    s32 m;
    Q16 q20;
    Q16 q30;
    Q16 *p;
    Q16 *s;

    st = D_1137720;
    switch (st) {
    case 0:
        { u8 *b = D_127AA80; func_25D940(&D_3D31E0, b); }
        { u8 *b = D_127EA80; func_25D940(&D_3D1888, b); }
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_21F810(&D_01F276A0, 0);
        func_19AFA0(0);
        D_01F28250 = 0;
        D_01F28248 = 0;
        ST(0x17);
    case 0x17:
        r = func_1BACC0(&D_01F27640);
        if (!(D_1144FB0 <= 295.0f) && D_01F28248 == 0) {
            s = &D_01F27790;
            *(p = &q20) = *s;
            func_198B10(0x44C9, 1.0f, p, 0);
            D_01F28248 = 1;
        }
        if (r == 0) {
            break;
        }
        func_1F0D00(1, 2.0f);
        ST(4);
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            D_01F28250 = 1;
            ST(0xD);
        }
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(0x28);
        break;
    case 0x28:
        func_1B7250(&D_3D2B70, &D_01F27580, 5);
        if (func_1B7350(1) == 0) {
            break;
        }
        ST(0x2D);
        break;
    case 0x2D:
        if (func_27DBA0() != 0) {
            ST(0x2E);
        } else {
            ST(0x2F);
            D_01F28250 = 1;
        }
        break;
    case 0x2E:
        func_1B7410();
        ST(6);
    case 6:
        func_1F0D00(3, 0.0f);
        func_2219D0(0x432);
        D_11377E8 |= 0x8000000;
        D_11377FC |= 0x20000;
        func_21F810(&D_01F276E0, 0);
        func_1D8F40(0x558, 0, &D_01F27770, &D_01F27780, 0);
        func_1314E0(0x558);
        func_1F0D00(4, 4.0f);
        func_19AFA0(0x25);
        D_11377F0 |= 0x8000;
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F27670);
        if (!(D_1144FB0 <= 5950.0f)) {
            D_1137744 = 3;
        }
        if (r == 0) {
            break;
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            D_01F28250 = 2;
        }
        ST(0xD);
        break;
    case 0x2F:
        func_1B7410();
        ST(0x1A);
    case 0xD:
        m = D_01F28250;
        if (m == 1) {
            func_2219D0(0x432);
            D_11377E8 |= 0x8000000;
            D_11377F0 |= 0x8000;
            D_11377FC |= 0x20000;
            func_1D8F40(0x558, 0, &D_01F27770, &D_01F27780, 0);
            func_1314E0(0x558);
            func_19AFA0(0x25);
            func_287220(0x3F4, 0, 0, 0);
        } else if (m == 2) {
            func_2219D0(0x104);
            func_2219D0(0x403);
        } else {
            func_1BDA40(&D_01F27620, 0x2A, 0, D_1144FA8);
            func_2219D0(0x104);
            func_2219D0(0x403);
        }
        D_1137744 = 3;
        func_1F0D00(5, 0.0f);
        func_2219D0(0x103);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_1D9D50(0x412, 0, 0, &D_01F27750, &D_01F27760, 0);
        D_11377FC |= 0x80000;
        s = &D_01F277A0;
        *(p = &q30) = *s;
        func_120FB0(3.1415927f, PL, p);
        return 1;
    }
    return 0;
}
