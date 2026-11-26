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
typedef union { f32 f; s32 i; } FI;
typedef struct { s32 w0; u32 w4; u8 pad[0x28]; f32 rot; } Obj;
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_1137804;
extern volatile u32 D_1137808;
extern u32 D_11377B0[];
extern FI D_1137700;
extern s32 D_3D3EC0, D_3D3ED8;
extern s32 D_01F298E0[][8];
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
#define B(f, n) (((f) >> (n)) & 1)
#define HALF_PI 1.5707964f
#define PI 3.1415927f
void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
s32 func_1B58C0();
s32 func_1B5C10();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);
void func_198A60(s32, f32, s32);
void func_01F27100(f32, f32);
f32 func_206960(void);
void func_1D8F40();
Obj *func_11ED60();
s32 func_1C42C0();
void func_1B74E0();
void func_1D16A0();

#define DRAW() func_1B6990(); func_1B61C0(); func_01F27100(1.0f, 1.0f); func_1B6950(); func_1B69D0()
#define K1(call) { f32 k_; s32 i_ = 0x3F800000; asm { mtc1 i_, k_ } call; }
#define SETBIT(k) D_11377B0[(k) >> 5] |= 1 << ((k) & 0x1F)

s32 func_01F25920(void) {
    switch (D_1137720) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D3EC0, &D_3D3ED8) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
    case 3: {
        u32 f;
        s32 n;
        func_1B6990();
        func_1B61C0();
        func_01F27100(1.0f, 1.0f);
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        D_1137700.i = 0;
        f = D_1137804;
        if (B(f, 8) || B(f, 17) || B(f, 26)) {
            n = 2;
        } else if (B(f, 7) || B(f, 16) || B(f, 25)) {
            n = 1;
        } else {
            n = 0;
        }
        if (B(f, 6)) {
            SETBIT(n + 0x2A7);
            { s32 *p = D_01F298E0[n]; func_1D8F40(0x753, 0, p, p + 4, 0); }
            if (n != 0) {
                ST(0x11);
                break;
            }
            D_1137804 |= 0x400;
            K1(func_198A60(0x4291, k_, 0));
            ST(0x1B);
            break;
        }
        if (B(f, 15)) {
            SETBIT(n + 0x2B0);
            { s32 *p = D_01F298E0[n]; func_1D8F40(0x754, 0, p, p + 4, 0); }
            if (n != 0) {
                ST(0x11);
                break;
            }
            D_1137804 |= 0x80000;
            K1(func_198A60(0x4291, k_, 0));
            ST(0x1B);
            break;
        }
        if (B(f, 24)) {
            SETBIT(n + 0x2B9);
            { s32 *p = D_01F298E0[n]; func_1D8F40(0x755, 0, p, p + 4, 0); }
            if (n != 0) {
                ST(0x11);
                break;
            }
            D_1137804 |= 0x10000000;
            K1(func_198A60(0x4291, k_, 0));
            ST(0x1B);
            break;
        }
        ST(8);
        break;
    }
    case 0x11: {
        Obj *o;
        func_1B6990();
        func_1B61C0();
        func_01F27100(0.0f, 1.0f);
        func_1B69D0();
        if (func_1B58C0(0x5B) == 0) {
            break;
        }
        {
        u32 f = D_1137804;
        if (B(f, 6)) {
            o = func_11ED60(0x753, 0);
        } else if (B(f, 15)) {
            o = func_11ED60(0x754, 0);
        } else {
            o = func_11ED60(0x755, 0);
        }
        }
        if (func_1C42C0() == 0) {
            {
            u32 f = D_1137804;
            if (B(f, 6)) {
                D_1137804 = f | 0x400;
            } else if (B(f, 15)) {
                D_1137804 = f | 0x80000;
            } else {
                D_1137804 = f | 0x10000000;
            }
            }
        } else if (func_1C42C0() == 1) {
            o->rot -= HALF_PI;
            {
            u32 f = D_1137804;
            if (B(f, 6)) {
                D_1137804 = f | 0x800;
            } else if (B(f, 15)) {
                D_1137804 = f | 0x100000;
            } else {
                D_1137804 = f | 0x20000000;
            }
            }
        } else if (func_1C42C0() == 2) {
            o->rot += PI;
            {
            u32 f = D_1137804;
            if (B(f, 6)) {
                D_1137804 = f | 0x1000;
            } else if (B(f, 15)) {
                D_1137804 = f | 0x200000;
            } else {
                D_1137804 = f | 0x40000000;
            }
            }
        } else {
            o->rot += HALF_PI;
            {
            u32 f = D_1137804;
            if (B(f, 6)) {
                D_1137804 = f | 0x2000;
            } else if (B(f, 15)) {
                D_1137804 = f | 0x400000;
            } else {
                D_1137804 = f | 0x80000000;
            }
            }
        }
        K1(func_198A60(0x4291, k_, 0));
        ST(0x1B);
        break;
    }
    case 0x1B: {
        u32 f;
        f32 v = D_1137700.f + func_206960();
        f32 lim;
        D_1137700.f = v;
        lim = 1.0f;
        if (!(v <= lim)) {
            D_1137700.i = 0x3F800000;
            f = D_1137804;
            if (B(f, 6)) {
                ST(0x21);
            } else if (B(f, 15)) {
                ST(0x22);
            } else {
                ST(0x23);
            }
        }
        func_1B6990();
        func_1B61C0();
        K1(func_01F27100(D_1137700.f, k_));
        func_1B69D0();
        break;
    }
    case 0x21:
        DRAW();
        if (func_1B57F0(0x5C) == 0) {
            break;
        }
        ST(8);
        break;
    case 0x22:
        DRAW();
        if (func_1B57F0(0x5D) == 0) {
            break;
        }
        ST(8);
        break;
    case 0x23:
        DRAW();
        if (func_1B57F0(0x5E) == 0) {
            break;
        }
        ST(8);
        break;
    case 8: {
        u32 f;
        func_1B6990();
        func_1B61C0();
        func_01F27100(1.0f, 1.0f);
        func_1B69D0();
        if (func_1D1100(0, 0x10000000000000ULL) == 0 && func_1D1100(0, 0x20000000000000ULL) == 0) {
            break;
        }
        if (D_1137808 & 1) {
            ST(0x1F);
            break;
        }
        f = D_1137804;
        if (B(f, 9) || B(f, 18) || B(f, 27)) {
            if ((B(f, 10) && B(f, 19) && B(f, 31)) || (B(f, 11) && B(f, 20) && B(f, 28)) ||
                (B(f, 12) && B(f, 21) && B(f, 29)) || (B(f, 13) && B(f, 22) && B(f, 30))) {
                ST(9);
            } else {
                ST(0x14);
            }
            break;
        }
        if (B(f, 6) || B(f, 15) || B(f, 24)) {
            func_1F0D00(1, 0.0f);
            ST(4);
            break;
        }
        if (B(f, 7) || B(f, 16) || B(f, 25)) {
            ST(0x20);
        } else {
            ST(0x1E);
        }
        break;
    }
    case 0x1E:
        DRAW();
        if (func_1B57F0(0x4C) == 0) {
            break;
        }
        D_1137804 |= 0x10;
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 0x1F:
        DRAW();
        if (func_1B57F0(0x4F) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 0x20:
        DRAW();
        if (func_1B58C0(0x4D) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            D_1137700.i = 0x3F800000;
            K1(func_198A60(0x4290, k_, 0));
            ST(0x1C);
        } else {
            func_1F0D00(1, 0.0f);
            ST(4);
        }
        break;
    case 0x14:
        DRAW();
        if (func_1B58C0(0x4E) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            D_1137804 &= ~0x40;
            D_1137804 &= ~0x8000;
            D_1137804 &= ~0x1000000;
            D_1137700.i = 0x3F800000;
            K1(func_198A60(0x4290, k_, 0));
            ST(0x1C);
        } else {
            func_1F0D00(1, 0.0f);
            ST(4);
        }
        break;
    case 0x1C: {
        f32 v;
        u32 f;
        func_1B6990();
        func_1B61C0();
        v = D_1137700.f - func_206960();
        D_1137700.f = v;
        if (v < 0.0f) {
            D_1137700.i = 0;
            f = D_1137804;
            if (B(f, 9)) {
                D_1137804 = f & ~0x200;
                func_1B74E0(0x4F);
                ST(0x17);
            } else if (B(f, 18)) {
                D_1137804 = f & ~0x40000;
                func_1B74E0(0x50);
                ST(0x18);
            } else if (B(f, 27)) {
                D_1137804 = f & ~0x8000000;
                func_1B74E0(0x51);
                ST(0x19);
            } else if (B(f, 8)) {
                D_1137804 = f & ~0x100;
                func_1B74E0(0x4F);
                ST(0x17);
            } else if (B(f, 17)) {
                D_1137804 = f & ~0x20000;
                func_1B74E0(0x50);
                ST(0x18);
            } else if (B(f, 26)) {
                D_1137804 = f & ~0x4000000;
                func_1B74E0(0x51);
                ST(0x19);
            } else if (B(f, 7)) {
                D_1137804 = f & ~0x80;
                func_1B74E0(0x4F);
                ST(0x17);
            } else if (B(f, 16)) {
                D_1137804 = f & ~0x10000;
                func_1B74E0(0x50);
                ST(0x18);
            } else {
                D_1137804 = f & ~0x2000000;
                func_1B74E0(0x51);
                ST(0x19);
            }
            func_01F27100(1.0f, 1.0f);
        } else {
            func_01F27100(v, 1.0f);
        }
        func_1B6950();
        func_1B69D0();
        break;
    }
    case 0x17:
        D_1137804 &= ~0x400;
        D_1137804 &= ~0x800;
        D_1137804 &= ~0x1000;
        D_1137804 &= ~0x2000;
        DRAW();
        if (func_1B57F0(0x58) == 0) {
            break;
        }
        func_1D16A0(0, 0x753, 0);
        ST(8);
        break;
    case 0x18:
        D_1137804 &= ~0x80000;
        D_1137804 &= ~0x100000;
        D_1137804 &= ~0x200000;
        D_1137804 &= ~0x400000;
        DRAW();
        if (func_1B57F0(0x59) == 0) {
            break;
        }
        func_1D16A0(0, 0x754, 0);
        ST(8);
        break;
    case 0x19:
        D_1137804 &= ~0x10000000;
        D_1137804 &= ~0x20000000;
        D_1137804 &= ~0x40000000;
        D_1137804 &= ~0x80000000;
        DRAW();
        if (func_1B57F0(0x5A) == 0) {
            break;
        }
        func_1D16A0(0, 0x755, 0);
        ST(8);
        break;
    case 9:
        DRAW();
        if (func_1B57F0(0x57) == 0) {
            break;
        }
        K1(func_198A60(0x4292, k_, 0));
        ST(0x1D);
        break;
    case 0x1D: {
        f32 v;
        f32 z;
        v = D_1137700.f - func_206960() / 2.0f;
        D_1137700.f = v;
        z = 0.0f;
        if (v < z) {
            D_1137700.i = 0;
            D_1137808 |= 1;
            ST(0x12);
        }
        func_1B6990();
        func_1B61C0();
        func_01F27100(1.0f, D_1137700.f);
        func_1B69D0();
        break;
    }
    case 0x12:
        DRAW();
        if (func_1B5C10(0x52, 0x53) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(0xD);
    case 0xD:
        D_1137804 &= ~0x40;
        D_1137804 &= ~0x8000;
        D_1137804 &= ~0x1000000;
        func_1F0D00(4, 0.0f);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
