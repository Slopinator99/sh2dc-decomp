/* enINSCtrlAttack (src/Enemy/en_insect.c, beta debug symbols, fill) */
#include "types.h"
#include "enemy_work.h"

f32 *enemyGetTargetPos(s8 *);
f32 enINSGetAttackRate(void);
void enINSMove(EnLOCAL_DATA *, f32 *, f32, f32, f32);
s32 SeCallPosChange(f32, s32, s32, s32);

void enINSCtrlAttack(EnLOCAL_DATA *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    register f32 *p;
    register f32 *s;
    f32 k;

    s = enemyGetTargetPos((s8 *)arg0);
    p = v;
    asm {
        lq t7, 0(s)
        sq t7, 0(p)
    }
    v[1] = -16800.0f;
    k = 0.9f;
    enINSMove(arg0, v, k, 0.0872664600610733f, 1500.0f * enINSGetAttackRate());
    SeCallPosChange(0.7f, 0x49B2, (s32)((s8 *)arg0->scp + 0x20), 0);
}
