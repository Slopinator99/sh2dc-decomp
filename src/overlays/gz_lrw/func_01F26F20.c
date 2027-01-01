/* CFLAGS: -O1,p */
#include "sub_character.h"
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
#pragma opt_common_subs off

typedef union { __int128 q; f32 f[4]; } V;
extern volatile u32 D_11377D4;
extern volatile u32 D_11377D8;
extern volatile u32 D_11377DC;
extern volatile u32 D_1137800;
extern volatile s32 D_01F29A68, D_01F29A60;
extern volatile f32 D_01F29A00, D_01F29A08, D_01F29A10, D_01F29A18;
extern V D_1F29A70;
extern u8 D_01F29670[][4];
extern s32 D_01F298A0, D_01F298D0;
s32 func_1B8E10(void);
void func_21F810();
SubCharacter *func_1D8F40();
void func_105E30(SubCharacter *, s32);
void func_17C2B0(s32);
SubCharacter *func_11ED60(s32, s32);
f32 func_1751B0(f32);
void func_120610(SubCharacter *, s32, V *, V *);
void func_120670(SubCharacter *, s32, V *, V *);

void func_01F26F20(void) {
    V q60;
    V q70;
    s32 n;
    u32 f;
    SubCharacter *o;
    V *p;
    s32 a, c, b, d;

    n = func_1B8E10();
    if (n == 0x89) {
        f = D_11377D8;
        if (((f >> 7) & 1) && !((D_11377DC >> 16) & 1)) {
            D_11377D8 = f | 0x100;
            func_21F810(&D_01F298A0, 0);
            *(__int128 *)(p = &q70) = 0;
            q70.f[1] = 3.1415927f;
            o = func_1D8F40(0x106, 0, &D_01F298D0, p, 0);
            func_105E30(o, 0xD4B);
        }
    } else if (n == 0x78) {
        D_01F29A68 = 0;
        D_01F29A60 = 0;
        func_17C2B0(0xB0043);
        func_17C2B0(0xB0044);
        func_17C2B0(0xB0045);
        *(__int128 *)&D_1F29A70 = 0;
        D_01F29A00 = 0.0f;
        D_01F29A08 = 0.0f;
        D_01F29A10 = 0.0f;
        D_01F29A18 = 0.0f;
        if ((D_11377D4 >> 26) & 1) {
            D_01F29A18 = 2.0f;
            D_1F29A70.f[1] = -45600.0f;
            D_01F29A00 = 450.0f;
            D_1137800 |= 0x2000;
        }
    } else if (n == 0x87) {
        *(__int128 *)&q60 = 0;
        *(__int128 *)&q70 = 0;
        { s32 x = (((D_11377D4 >> 30) & 1) ? 2 : 0); s32 y = ((D_11377D4 >> 29) & 1); s32 u; asm { beq y, zero, @za; addiu u, zero, 1; b @ea; @za: paddub u, zero, zero; @ea: } a = u + x; }
        { s32 x = ((D_11377D8 & 1) ? 2 : 0); s32 y = ((D_11377D4 >> 31) & 1); s32 u; asm { beq y, zero, @zb; addiu u, zero, 1; b @eb; @zb: paddub u, zero, zero; @eb: } b = u + x; }
        { s32 x = (((D_11377D8 >> 2) & 1) ? 2 : 0); s32 y = ((D_11377D8 >> 1) & 1); s32 u; asm { beq y, zero, @zc; addiu u, zero, 1; b @ec; @zc: paddub u, zero, zero; @ec: } c = u + x; }
        { s32 x = (((D_11377D8 >> 4) & 1) ? 2 : 0); s32 y = ((D_11377D8 >> 3) & 1); s32 u; asm { beq y, zero, @zd; addiu u, zero, 1; b @ed; @zd: paddub u, zero, zero; @ed: } d = u + x; }
        o = func_11ED60(0x521, 0);
        o->rot.x = func_1751B0(o->rot.x + 3.1415927f * a / 2.0f);
        o->rot.y = func_1751B0(o->rot.y + 3.1415927f * b / 2.0f);
        o = func_11ED60(0x522, 0);
        o->rot.y = func_1751B0(o->rot.y + 3.1415927f * (b + d) / 2.0f);
        func_120610(o, 1, &q60, &q70);
        q70.f[0] = q70.f[0] + func_1751B0(3.1415927f * (a - c) / 2.0f);
        func_120670(o, 1, &q60, &q70);
        if (D_01F29670[a][b] > 0) {
            D_11377D8 |= 0x20;
        } else {
            D_11377D8 &= ~0x20;
        }
        if (D_01F29670[a][b] > 1) {
            D_11377D8 |= 0x40;
        } else {
            D_11377D8 &= ~0x40;
        }
    }
}
