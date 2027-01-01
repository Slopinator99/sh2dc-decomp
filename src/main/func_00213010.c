/* CFLAGS: -O2,p */
#include "enemy_work.h"
#include "sub_character.h"
float func_00175200(float *v);  /* shAtanV */
float func_001751B0(float a);   /* shAngleRegulate */

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

int func_00213010(EnLOCAL_DATA *e) {
    float a;
    int front;

    a = func_001751B0(func_00175200(e->scp->battle.vec) - e->scp->rot.y);
    if (!(fabsf(a) <= 1.5707964f)) {
        front = 0;
    } else {
        front = 1;
    }
    switch (e->last_atk) {
    case 4:
    case 6:
        return front + 7;
    case 14:
    case 17:
        return 9;
    case 18:
        return front + 10;
    case 19:
    case 20:
        if (a < 0.0f) {
            return 12;
        }
        return 13;
    case 21:
    case 22:
        return 14;
    }
    return 0;
}
