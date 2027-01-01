/* CFLAGS: -O2,p */
/* enARMGetDamageMotion (src/Enemy/en_arm.c, beta debug symbols) */
#include "enemy_work.h"
#include "sub_character.h"
float shAtanV(float *v);  /* shAtanV */
float shAngleRegulate(float a);   /* shAngleRegulate */

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

int enARMGetDamageMotion(EnLOCAL_DATA *e) {
    int side;
    int dir;

    if (!(fabsf(shAngleRegulate(shAtanV(e->scp->battle.vec) - e->scp->rot.y)) <= 1.5707964f)) {
        side = 0;
    } else {
        side = 1;
    }
    switch (e->anim) {
    case 2:
    case 3:
    case 4:
    case 5:
        dir = (e->anim_n > 0x4B00) ^ (e->u.arm.arm ? 1 : 0);
        break;
    case 1:
    case 6:
    case 8:
    case 9:
        dir = 0;
        break;
    default:
        dir = 1;
        break;
    }
    switch (e->last_atk) {
    case 2:
    case 1:
        return dir + 6;
    case 4:
    case 6:
        return side + (dir * 2 + 6);
    }
    return 0;
}
