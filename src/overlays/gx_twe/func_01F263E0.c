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
#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
SubCharacter *func_11ED60();
void func_11FEC0();
void func_120EC0();
void func_120FB0(s32, s32 *, f32);
void func_19CED0();
s32 func_1BACC0();
void func_1D9AD0();
void func_1D9DF0();
void func_2219D0();
void func_221CE0();
extern s32 D_01F2C358;
extern s32 D_01F2C540;
extern s32 D_01F2C544;
extern s32 D_01F2C570;
extern s32 D_01F2C5B0[];
extern f32 D_01F2C5C0;

s32 func_01F263E0(void) {
    s32 temp_v1;
    SubCharacter *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F2C544 = D_01F2C358;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        o = func_11ED60(0x200, 4);
        if (o != NULL) {
            o->status &= ~0x10;
        }
        ST(0x18);
        asm { nop }
    case 0x18:
        if (func_1BACC0(&D_01F2C540) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        o = func_11ED60(0x200, 4);
        if (o != NULL) {
            o->status &= ~0x10;
        }
        func_2219D0(0x103);
        func_2219D0(0x403);
        func_120FB0(PL, D_01F2C5B0, D_01F2C5C0);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_221CE0(1);
        func_1D9DF0(&D_01F2C570);
        return 1;
    }
    return 0;
}
