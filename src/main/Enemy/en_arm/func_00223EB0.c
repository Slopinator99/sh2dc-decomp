/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
/* enARMGetMoveSpeed (src/Enemy/en_arm.c, beta debug symbols) */
#include "enemy_work.h"
#include "sub_character.h"
typedef struct { float v[5]; } T5F;
int func_00144AD0();    /* enGetMode */
extern T5F D_00376F30;

float func_00223EB0(EnLOCAL_DATA *e) {
    T5F t = D_00376F30;
    float s;
    float k;

    s = t.v[func_00144AD0()];
    s *= 0.6f + e->scp->battle.hp_rate / 250.0f;
    if (!(e->p_dist <= 5000.0f)) {
        s *= 4.0f;
    }
    e->anim_s = (int)(4096.0f * s);
    return s;
}
