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
typedef union { f32 f; s32 i; } FI;
extern volatile s32 D_1144FA0;
extern volatile s32 D_1144FB8;
extern FI D_1137700;
extern f32 D_01F2C390;
extern s32 D_01F2C35C, D_01F2C3A4;
extern Q16 D_01F2C3D0, D_01F2C3F0;
extern s32 D_01F2C360, D_01F2C370, D_01F2C3E0, D_01F2C3A0, D_01F2C400, D_11C1E80;
void func_1D79C0(s32);
void func_11FF20();
void func_2794A0();
void func_120FB0(f32, s32, Q16 *);
void func_1BD8F0();
void func_1A4BE0(s32 *, s32, s32 *, s32, f32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);
void func_279840();
s32 func_279A00();
s32 func_1D1100(s32, u64);
f32 func_206960(void);
void func_1BE010();
void func_1C4030();
s32 func_1D8F40();
s32 func_1BACC0();
void func_1BD0F0();
void func_19CED0();
void func_1D16A0();
void func_279A80();

s32 func_01F25840(void) {
    s32 st;
    Q16 q;
    Q16 *p;

    D_1144FA0 = 5;
    func_1D79C0(0);
    st = D_1137720;
    switch (st) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        func_120FB0(-1.5707964f, PL, &D_01F2C3D0);
        D_1144FB8 = 0;
        D_1137700.i = 0;
        ST(0x1B);
    case 0x1B:
        func_1BD8F0();
        func_1A4BE0(&D_01F2C360, 0, &D_01F2C370, 0, D_01F2C390, 1);
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        func_279840(&D_01F2C3E0);
        if (func_279A00() != 0) {
            ST(0x1E);
            asm { nop }
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        }
        break;
    case 0x1E:
        func_1BD8F0();
        D_1137700.f += func_206960();
        if (!(D_1137700.f <= 2.2f)) {
            func_1BE010();
        }
        if (!(D_1137700.f <= 0.0f) && !((D_1144FB8 >> 3) & 1)) {
            func_1C4030(&D_11C1E80, 0x1C);
            D_1144FB8 |= 8;
        }
        if (D_1137700.f < 2.3f) {
            break;
        }
        D_01F2C3A4 = D_01F2C35C;
        *(__int128 *)(p = &q) = 0;
        func_1D8F40(0x200, 0, &D_01F2C400, p, 0x11);
        D_1137700.i = 0;
        ST(0x17);
    case 0x17:
        if (func_1BACC0(&D_01F2C3A0) == 0) {
            break;
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        } else {
            ST(0x10);
        }
        break;
    case 0x10:
        D_1137700.f += func_206960();
        if (!(D_1137700.f <= 3.0f)) {
            ST(0x1F);
            asm { nop }
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        }
        func_1BD0F0(&D_01F2C3A0);
        break;
    case 0x1F:
        func_120FB0(0.0f, PL, &D_01F2C3F0);
        D_1144FB8 = 0;
        D_1137700.i = 0;
        func_19CED0(1);
        ST(0x20);
    case 0x20:
        func_1BD8F0();
        D_1137700.f += func_206960();
        if (!(D_1137700.f <= 1.8f)) {
            func_1BE010();
        }
        if (!(D_1137700.f <= 0.0f) && !((D_1144FB8 >> 3) & 1)) {
            func_1C4030(&D_11C1E80, 0x1D);
            D_1144FB8 |= 8;
        }
        if (D_1137700.f < 2.0f) {
            break;
        }
        ST(0xD);
    case 0xD:
        func_1D16A0(0, 0x200, 0);
        func_120FB0(0.0f, PL, &D_01F2C3F0);
        func_19CED0(1);
        func_11FF20(PL, 0);
        func_279A80();
        return 1;
    }
    return 0;
}
