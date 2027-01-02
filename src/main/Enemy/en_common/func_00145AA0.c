/* enGetPlayerDistance (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"
#include "enemy_work.h"

f32 *enemyGetTargetPos(s8 *);

f32 enGetPlayerDistance(EnLOCAL_DATA *arg0) {
    register f32 *a;
    register f32 *b;
    register f32 r;

    b = (f32 *)((s8 *)arg0->scp + 0x20);
    a = enemyGetTargetPos((s8 *)arg0);
    asm {
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
    }
    return r;
}
