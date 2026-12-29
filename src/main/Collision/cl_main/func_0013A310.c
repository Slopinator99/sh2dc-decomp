/* CFLAGS: -O2,p */
/* clCheckHitSwordWeaponThrust (src/Collision/cl_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
extern float D_002D2BE0[];
extern int D_004C5910;
int clCheckHitThrustSwordVector(int, void *, void *);
void clCheckHitSwordWeaponThrust(int chr, void *a0, void *b0, void *a1, void *b1) {
    VuVec a;
    VuVec b;
    VuVec t;
    int i;

    D_004C5910 = 0;
    for (i = 0; i < 5; i++) {
        vuScale(a, a0, D_002D2BE0[i]);
        vuScale(t, a1, D_002D2BE0[4 - i]);
        vuAdd(a, a, t);
        vuScale(b, b0, D_002D2BE0[i]);
        vuScale(t, b1, D_002D2BE0[4 - i]);
        vuAdd(b, b, t);
        if (clCheckHitThrustSwordVector(chr, a, b) != 0) {
            break;
        }
    }
}
