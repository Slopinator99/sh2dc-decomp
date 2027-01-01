/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern EnLOCAL_DATA D_00588F10[]; SubCharacter *func_00126B50(SubCharacter *, s32);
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
SubCharacter *func_00146A70(EnLOCAL_DATA *dp) {
    f32 dist;
    f32 d;
    SubCharacter *scp;
    s32 i;
    EnLOCAL_DATA *tp = D_00588F10;

    scp = func_00126B50(dp->scp, 0);
    dist = dxz((f32 *)(ShVec4 *)&scp->pos, (f32 *)(ShVec4 *)&dp->scp->pos);
    for (i = 0; i < 32; i++, tp++) {
        if (tp->kind != 0 && tp != dp && *(f32 *)((s8 *)tp->scp + 0x164) > 0.0f) {
            d = dxz((f32 *)(ShVec4 *)&tp->scp->pos, (f32 *)(ShVec4 *)&dp->scp->pos);
            if (d < dist) {
                dist = d;
                scp = tp->scp;
            }
        }
    }
    return scp;
}
