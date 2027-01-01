/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
/* enONIGetSpeed, enONIGetWalkSpeed, enONIGetAttackSpeed (src/Enemy/en_oni.c, beta debug symbols).
 * enONIGetSpeed is static: both callers keep the address of their table entry in $v1 across the call, which mwcc
 * only does when the callee is a static function defined earlier in the same file. As in en_red.c, the callers
 * return the speed they store. */

#include "enemy_work.h"
typedef struct {
    float f[5];
} F5;

extern F5 D_00374680;
extern F5 D_003746A0;

int enGetMode();
int enGetPlayerWeapon();

static float enONIGetSpeed(EnLOCAL_DATA *a0) {
    return 0.25f + 0.75f * (a0->endurance / a0->endurance_max);
}

float enONIGetWalkSpeed(EnLOCAL_DATA *e) {
    F5 t = D_00374680;
    float v = enONIGetSpeed(e) * t.f[enGetMode()];

    if (e->sslv == 1) {
        v *= 1.5f;
    }
    e->anim_s = 4096.0f * v;
    return v;
}

float enONIGetAttackSpeed(EnLOCAL_DATA *e) {
    F5 t = D_003746A0;
    float v = enONIGetSpeed(e) * t.f[enGetMode()];

    if (enGetPlayerWeapon(e) == 8) {
        v *= 0.5f;
    }
    e->anim_s = 4096.0f * v;
    return v;
}
