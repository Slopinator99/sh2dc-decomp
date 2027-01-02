/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));
extern EnLOCAL_DATA enLocalWork_Data[]; SubCharacter *shBattleGetTargetHuman(SubCharacter *, s32);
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
SubCharacter *enGetNearCharacter(EnLOCAL_DATA *dp) {
    f32 dist;
    f32 d;
    SubCharacter *scp;
    s32 i;
    EnLOCAL_DATA *tp = enLocalWork_Data;

    scp = shBattleGetTargetHuman(dp->scp, 0);
    dist = dxz((f32 *)(ShVec4 *)&scp->pos, (f32 *)(ShVec4 *)&dp->scp->pos);
    for (i = 0; i < 32; i++, tp++) {
        if (tp->kind != 0 && tp != dp && ((SubCharacter *)tp->scp)->battle.hp > 0.0f) {
            d = dxz((f32 *)(ShVec4 *)&tp->scp->pos, (f32 *)(ShVec4 *)&dp->scp->pos);
            if (d < dist) {
                dist = d;
                scp = tp->scp;
            }
        }
    }
    return scp;
}
