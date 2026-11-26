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

typedef union { f32 f; s32 i; } FI;
typedef struct { u8 pad[0x34]; f32 rot; } Pl;
extern volatile u32 D_11377E0;
extern volatile u32 D_11377B0;
extern FI D_1137700;
extern FI D_01F29D88, D_01F29D90, D_01F29D98;
extern s32 D_3D2D68, D_01F297A0, D_01F297B0;
void func_11FF20();
void func_2794A0();
s32 func_1B6050();
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B6950();
void func_1B69D0();
void func_1B6D00();
s32 func_1F0F30();
s32 func_01F25F10(void);
s32 func_1D1100(s32, u64);
s32 func_1B57F0();
int func_198B10(int sd_no, float volume, s32 *pos, int status);
f32 func_206960(void);
void func_19A640(s32);

/* The clamps compare against a limit variable (the fade-in idiom); the 0.0f arguments go through asm mtc1. */
s32 func_01F257A0(void) {
    s32 st;

    st = D_1137720;
    switch (st) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2D68, 0) == 0) {
            break;
        }
        { f32 z; asm { mtc1 zero, z } func_1F0D00(4, z); }
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        func_1B6990();
        func_1B61C0();
        func_1B6D00(0);
        func_1B69D0();
        if (func_01F25F10() != 0) {
            { f32 z; asm { mtc1 zero, z } func_1F0D00(1, z); }
            ST(5);
            break;
        }
        if (func_1D1100(0, 0x20000000000000ULL) == 0) {
            break;
        }
        if ((D_11377E0 >> 17) & 1) {
            ST(0x1E);
        } else {
            { f32 z; asm { mtc1 zero, z } func_1F0D00(1, z); }
            ST(4);
        }
        break;
    case 0x1E:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(6) == 0) {
            break;
        }
        { f32 z; asm { mtc1 zero, z } func_1F0D00(1, z); }
        ST(4);
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        { f32 z; asm { mtc1 zero, z } func_1F0D00(4, z); }
        ST(0xD);
        break;
    case 5:
        if (func_1F0F30() == 0) {
            break;
        }
        func_1F0D00(4, 1.0f);
        ((Pl *)PL)->rot = 1.0471976f;
        ST(0x10);
        break;
    case 0x10:
        if (func_1F0F30() == 0) {
            break;
        }
        func_198B10(0x4DB9, 1.0f, &D_01F297A0, 0);
        D_01F29D90.i = 0;
        D_01F29D88.i = 0;
        ST(0x17);
        break;
    case 0x17: {
        f32 v;
        f32 lim;
        v = D_01F29D88.f + 800.0f * func_206960();
        D_01F29D88.f = v;
        lim = 200.0f;
        if (!(v <= lim)) {
            D_01F29D88.f = 200.0f;
        }
        v = D_01F29D90.f + D_01F29D88.f * func_206960();
        D_01F29D90.f = v;
        lim = 300.0f;
        if (!(v <= lim)) {
            D_01F29D90.f = 300.0f;
        }
        v = D_01F29D98.f - 300.0f * func_206960();
        D_01F29D98.f = v;
        lim = 0.0f;
        if (v < lim) {
            D_1137700.i = 0;
            D_01F29D90.i = 0;
            D_01F29D88.i = 0;
            D_01F29D98.i = 0;
            func_198B10(0x4A43, 1.0f, &D_01F297B0, 0);
            ST(0x18);
        }
        break;
    }
    case 0x18:
        D_1137700.f += func_206960();
        if (!(D_1137700.f <= 8.0f)) {
            func_19A640(0x4A43);
            func_198B10(0x4A44, 1.0f, &D_01F297B0, 0);
            D_1137700.i = 0;
            ST(0x19);
        }
        break;
    case 0x19:
        D_1137700.f += func_206960();
        if (!(D_1137700.f <= 1.0f)) {
            func_198B10(0x4A42, 1.0f, &D_01F297A0, 0);
            D_1137700.i = 0;
            ST(0x1B);
        }
        break;
    case 0x1B: {
        f32 v;
        f32 lim;
        v = D_01F29D88.f + 800.0f * func_206960();
        D_01F29D88.f = v;
        lim = 200.0f;
        if (!(v <= lim)) {
            D_01F29D88.f = 200.0f;
        }
        v = D_01F29D90.f + D_01F29D88.f * func_206960();
        D_01F29D90.f = v;
        lim = 300.0f;
        if (!(v <= lim)) {
            D_01F29D90.f = 300.0f;
        }
        D_01F29D98.f = D_01F29D98.f + 300.0f * func_206960();
        if (!(D_01F29D98.f <= 100.0f)) {
            { f32 z; asm { mtc1 zero, z } func_1F0D00(2, z); }
        }
        if (!(D_01F29D98.f <= 300.0f)) {
            ST(6);
        }
        break;
    }
    case 6:
        D_11377B0 |= 0x200000;
        ST(0xD);
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
