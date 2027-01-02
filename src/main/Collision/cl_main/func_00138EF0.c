/* CFLAGS: -O2,p */
/* clCheckHitSwordWeapon (src/Collision/cl_main.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
extern float D_002D2BE0[];
extern unsigned char D_01236254;
void clCheckHitSwordVector(ClHit *, int, void *, void *);
void clCheckHitSwordWeapon(ClHit *out, int chr, void *a0, void *b0, void *a1, void *b1) {
    VuVec a;
    VuVec b;
    VuVec t;
    int i;

    for (i = 0; i < 5; i++) {
        vuScale(a, a0, D_002D2BE0[i]);
        vuScale(t, a1, D_002D2BE0[4 - i]);
        vuAdd(a, a, t);
        vuScale(b, b0, D_002D2BE0[i]);
        vuScale(t, b1, D_002D2BE0[4 - i]);
        vuAdd(b, b, t);
        clCheckHitSwordVector(out, chr, a, b);
        if (D_01236254 >= 3) {
            if (out->kind == 3) {
                break;
            }
        } else if (out->kind != 0) {
            break;
        }
    }
}
