/* enCheckPath (src/Enemy/en_common.c, beta debug symbols, align) */
#include "types.h"
#include "enemy_work.h"


void enCheckHitEyes(EnLOCAL_DATA *, f32 *, f32 *);

void enCheckPath(EnLOCAL_DATA *arg0, register f32 *arg1, register f32 *arg2) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    register f32 *p;
    s32 fl;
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
    fl = arg0->flag;
    if (fl & 0x40) {
        if (fl & 0x100) {
            y = arg0->scp->pos.y + arg0->eye_y;
            b[1] = y;
            a[1] = y;
        } else {
            y = 50.0f + arg0->scp->pos.y;
            b[1] = y;
            a[1] = y;
        }
    } else {
        if (fl & 0x100) {
            y = arg0->scp->pos.y - arg0->eye_y;
            b[1] = y;
            a[1] = y;
        } else {
            y = arg0->scp->pos.y - 50.0f;
            b[1] = y;
            a[1] = y;
        }
    }
    enCheckHitEyes(arg0, a, b);
}
