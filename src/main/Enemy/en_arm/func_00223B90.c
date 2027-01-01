/* CFLAGS: -O2,p */
/* enARMAnimeExec (src/Enemy/en_arm.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enCheckFloor(f32 *);
void enAnimeExec(void *, void *, s32);
void enSoundCall(s32, f32, float *);
f32 enARMGetHandPos(float *, void *, int);
extern s8 EnARMAnime;
static inline void none(EnLOCAL_DATA *p) {
}
static inline s32 one(EnLOCAL_DATA *p) {
    if ((p->anim_n != -1) && (p->flag & 1)) {
        return 1;
    }
    return 0;
}
void enARMAnimeExec(EnLOCAL_DATA *arg0) {
    VuVec sp20;

    enAnimeExec(arg0, (s8 *)(&EnARMAnime), 0x1483);
    if ((arg0->anim >= 2) && (arg0->anim < 6) && (arg0->anim_step == 0) && (arg0->anim_n == -1)) {
        arg0->anim_step = 1;
        if ((arg0->p_dist < 5000.0f) || (++arg0->u.arm.scount >= 4)) {
            arg0->u.arm.scount = 0;
            enARMGetHandPos(sp20, arg0, arg0->u.arm.arm ^ 1);
            vuAdd(sp20, (s8 *)&arg0->scp->pos, sp20);
            sp20[1] = arg0->scp->pos.y;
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
