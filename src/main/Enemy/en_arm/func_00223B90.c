/* CFLAGS: -O2,p */
/* enARMAnimeExec (src/Enemy/en_arm.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
s32 enCheckFloor(f32 *);
void enAnimeExec(void *, void *, s32);
void enSoundCall(s32, f32, float *);
f32 enARMGetHandPos(float *, void *, int);
extern s8 EnARMAnime;
typedef struct { s8 p0[0x20]; s8 x20[0x4]; f32 x24; } S1;
typedef struct { s8 p0[0x9]; s8 x9; s8 pA[0x6]; s32 x10; s32 x14; s32 x18; s8 p1C[0x4]; S1 *x20; s8 p24[0x78]; f32 x9C; s8 pA0[0x48]; s8 xE8; s8 pE9[0x1]; s8 xEA; } Arg0;
static inline void none(Arg0 *p) {
}
static inline s32 one(Arg0 *p) {
    if ((p->x14 != -1) && (p->x10 & 1)) {
        return 1;
    }
    return 0;
}
void enARMAnimeExec(Arg0 *arg0) {
    VuVec sp20;

    enAnimeExec(arg0, (s8 *)(&EnARMAnime), 0x1483);
    if ((arg0->x9 >= 2) && (arg0->x9 < 6) && (arg0->x18 == 0) && (arg0->x14 == -1)) {
        arg0->x18 = 1;
        if ((arg0->x9C < 5000.0f) || (++arg0->xEA >= 4)) {
            arg0->xEA = 0;
            enARMGetHandPos(sp20, arg0, arg0->xE8 ^ 1);
            vuAdd(sp20, arg0->x20->x20, sp20);
            sp20[1] = arg0->x20->x24;
            switch (enCheckFloor(sp20)) {
            case 2:
                enSoundCall(0x2FDA, 0.8f, sp20);
                break;
            default:
                enSoundCall(0x2FDB, 0.8f, sp20);
                break;
            }
        }
    }
    if (one(arg0) != 0) {
    }
}
