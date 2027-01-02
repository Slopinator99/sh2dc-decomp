/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
/* enREDGetSpeed, enREDGetWalkSpeed, enREDGetAttackSpeed (src/Enemy/en_red.c, beta debug symbols, align).
 * enREDGetSpeed is static: both callers keep the address of their table entry in $v1 across the call, which mwcc
 * only does when the callee is a static function defined earlier in the same file. The two callers return the speed
 * they store (the value is still in $f0 at their end, as in the en_edb twins). */

#include "enemy_work.h"
#include "vector_types.h"

extern Float5 D_002D3DB0;
extern Float5 D_002D3DD0;

int enGetMode();

static float enREDGetSpeed(EnLOCAL_DATA *a0) {
    float t = a0->endurance / a0->endurance_max;

    return 0.25f + 0.75f * t;
}

float enREDGetWalkSpeed(EnLOCAL_DATA *e) {
    Float5 t = D_002D3DB0;
    float v = enREDGetSpeed(e) * t.v[enGetMode()];

    if (e->sslv == 1) {
        v *= 1.2f;
    }
    e->anim_s = 4096.0f * v;
    return v;
}

float enREDGetAttackSpeed(EnLOCAL_DATA *e) {
    Float5 t = D_002D3DD0;

    float v = enREDGetSpeed(e) * t.v[enGetMode()];

    e->anim_s = 4096.0f * v;
    return v;
}
