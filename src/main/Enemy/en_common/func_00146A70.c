/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; SubCharacter *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x14]; f32 x60; s8 p64[0x38]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
extern En D_00588F10[]; SubCharacter *func_00126B50(SubCharacter *, s32);
static inline f32 dxz(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
SubCharacter *func_00146A70(En *dp) {
    f32 dist;
    f32 d;
    SubCharacter *scp;
    s32 i;
    En *tp = D_00588F10;

    scp = func_00126B50(dp->scp, 0);
    dist = dxz((f32 *)(ShVec4 *)&scp->pos, (f32 *)(ShVec4 *)&dp->scp->pos);
    for (i = 0; i < 32; i++, tp++) {
        if (tp->u0 != 0 && tp != dp && *(f32 *)((s8 *)tp->scp + 0x164) > 0.0f) {
            d = dxz((f32 *)(ShVec4 *)&tp->scp->pos, (f32 *)(ShVec4 *)&dp->scp->pos);
            if (d < dist) {
                dist = d;
                scp = tp->scp;
            }
        }
    }
    return scp;
}
