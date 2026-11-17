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

#define PL (*(volatile s32 *)0x3FF780)
#define PS (*(s32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
typedef struct { __int128 v; } Q16;
void func_1B3C40();
void func_25D940();
void func_1D9AD0();
void func_11FEC0();
void func_21F810();
s32 func_1BACC0();
void func_1F0D00(s32, f32);
s32 func_1D1100(s32, u64);
void func_1B7250();
s32 func_1B7350();
s32 func_27DBA0();
void func_1B7410();
void func_2219D0();
void func_120EC0();
void func_1D9D50();
void func_120FB0(f32, s32, Q16 *);
void func_19CED0();
extern s32 D_127AA80;
extern s32 D_127DA80;
extern s32 D_128BA80;
extern s32 D_3D2F28;
extern s32 D_3D2F30;
extern s32 D_3D2F38;
extern s32 D_01F27CD0;
extern s32 D_01F27C40;
extern s32 D_3D2B60;
extern s32 D_01F27BA8;
extern s32 D_01F27C70;
extern s32 D_3D2B68;
extern s32 D_01F27BF0;
extern s32 D_01F27CA0;
extern s32 D_01F27D50;
extern s32 D_01F27D60;
extern Q16 D_01F27D70;

s32 func_01F25500(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    s32 *b;
    s32 r;

    *(volatile s32 *)0x01144FA0 = 0x38;
    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_1B3C40();
        b = &D_127AA80;
        func_25D940(&D_3D2F28, b);
        b = &D_127DA80;
        func_25D940(&D_3D2F30, b);
        b = &D_128BA80;
        func_25D940(&D_3D2F38, b);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        PS[1] |= 0x8000;
        func_21F810(&D_01F27CD0, 0);
        ST(0x17);
    case 0x17:
        r = func_1BACC0(&D_01F27C40);
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 15.0f)) {
            func_1F0D00(2, 0.5f);
        }
        if (!((*(volatile s32 *)0x01144FB8 >> 9) & 1) && func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
            break;
        }
        func_1B7250(&D_3D2B60, &D_01F27BA8, 0xD);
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
        PS[1] &= ~0x8000;
        r = func_1BACC0(&D_01F27C70);
        if (!((*(volatile s32 *)0x01144FB8 >> 9) & 1) && func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        }
        func_1B7250(&D_3D2B68, &D_01F27BF0, 0x19);
        if (func_1B7350(r) != 0) {
            ST(0x2D);
        }
        break;
    case 0x2D:
        if (func_27DBA0() != 0) {
            ST(0x2E);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2E:
        func_1B7410();
        ST(0x19);
    case 0x19:
        if (func_1BACC0(&D_01F27CA0) != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        func_1B7410();
        ST(0xD);
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x108);
        func_2219D0(0x42A);
        func_2219D0(0x418);
        func_11FEC0(PL, 0);
        func_120EC0();
        PS[1] &= ~0x8000;
        func_1D9D50(0x42C, 0, 0, &D_01F27D50, &D_01F27D60, 0);
        src = &D_01F27D70;
        pq = &q;
        *pq = *src;
        func_120FB0(-2.76179266f, PL, pq);
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_1F0D00(5, 0.0f);
        return 1;
    }
    return 0;
}
