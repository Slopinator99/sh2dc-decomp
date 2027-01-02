/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern EnLOCAL_DATA enLocalWork_Data[];
static inline f32 dist(register f32 *a, register f32 *b) {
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
f32 *enIKECheckNearOther(EnLOCAL_DATA *dp) {
    f32 *pos;
    f32 md;
    f32 d;
    EnLOCAL_DATA *tp;
    s32 i;

    tp = enLocalWork_Data;
    md = 3.4028235e38f;
    pos = 0;
    for (i = 0; i < 32; i++, tp++) {
        if (tp != dp && tp->kind == 7 && tp->mlv != 10) {
            d = dist(&tp->scp->pos.x, &dp->scp->pos.x);
            if (d < 500.0f && d < md) {
                pos = &tp->scp->pos.x;
                md = d;
            }
        }
    }
    return pos;
}
