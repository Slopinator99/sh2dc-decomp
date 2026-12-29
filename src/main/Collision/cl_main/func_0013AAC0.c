/* CFLAGS: -O2,p */
/* clCheckHitThrustGunVectorCharacter (src/Collision/cl_main.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
typedef struct {
    signed char p0[0x40];
    VuVec x40;
    signed char p50[0x10];
    int x60; /* character */
    signed char p64[0x6E];
    short xD2;
    signed char pD4[0xC];
} ClChar;
extern ClChar D_004C68C0[2][32];
extern int D_004CA0C0[2];
extern int D_004CA0C8;
int clCheckSubLineToColumnPlus(ClHit *, void *, void *, void *);
typedef struct {
    int x0;
    int p4[3];
    int x10; /* character */
    int p14[3];
    VuVec x20;
    int x30;
} ClCharHit;
extern int D_004C5910;
extern ClCharHit D_004C4910[];
void clCheckHitThrustGunVectorCharacter(float *a, float *b, float best, int chr) {
    ClHit work;
    float dist;
    int t;
    int i;

    t = D_004CA0C8 != 0 ? 0 : 1;
    for (i = 0; i < D_004CA0C0[t]; i++) {
        if ((chr != D_004C68C0[t][i].x60) && (D_004C68C0[t][i].xD2 != 0) && (clCheckSubLineToColumnPlus(&work, a, b, D_004C68C0[t][i].x40) != 0)) {
            vuDistSq(&dist, a, work.x10);
            if (dist < best) {
                D_004C4910[D_004C5910].x0 = 3;
                vuCopy(D_004C4910[D_004C5910].x20, work.x10);
                D_004C4910[D_004C5910].x10 = D_004C68C0[t][i].x60;
                D_004C5910++;
            }
        }
    }
}
