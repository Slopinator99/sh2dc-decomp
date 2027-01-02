/* CFLAGS: -O2,p */
/* clCheckHitEyeVectorCharacter (src/Collision/cl_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
#include "Collision/cl_main_local.h"
extern ClChar D_004C68C0[2][32];
extern int D_004CA0C0[2];
extern int D_004CA0C8;
int clCheckSubLineToColumnPlus(ClHit *, void *, void *, void *);
void clCheckHitEyeVectorCharacter(ClHit *out, float *a, float *b, float *best, int chr) {
    ClHit work;
    float dist;
    int t;
    int i;

    t = D_004CA0C8 != 0 ? 0 : 1;
    for (i = 0; i < D_004CA0C0[t]; i++) {
        if ((chr != D_004C68C0[t][i].sc) && (D_004C68C0[t][i].batflg != 0) && (clCheckSubLineToColumnPlus(&work, a, b, D_004C68C0[t][i].wcol_p0) != 0)) {
            vuDistSq(&dist, a, work.cp);
            if (dist < *best) {
                *best = dist;
                out->kind = 3;
                vuCopy(out->nl, work.cp);
                *(int *)out->cp = D_004C68C0[t][i].sc;
            }
        }
    }
}
