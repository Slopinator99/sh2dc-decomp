/* enemyCheckSightLine: a name of ours, the original name is not known */
#include "types.h"
#include "enemy_work.h"


void enCheckHitEyes2(EnLOCAL_DATA *, f32 *, f32 *);

void enemyCheckSightLine(EnLOCAL_DATA *arg0, register f32 *arg1, register f32 *arg2) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    register f32 *p;
    f32 y;

    p = a;
    asm {
        lq t7, 0(arg2)
        sq t7, 0(p)
    }
    p = b;
    asm {
        lq t7, 0(arg1)
        sq t7, 0(p)
    }
    if (arg0->flag & 0x40) {
        y = arg0->scp->pos.y + arg0->eye_y;
        b[1] = y;
        a[1] = y;
    } else {
        y = arg0->scp->pos.y - arg0->eye_y;
        b[1] = y;
        a[1] = y;
    }
    enCheckHitEyes2(arg0, a, b);
}
