/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enREDAnimeExec (src/Enemy/en_red.c, beta debug symbols, align) */
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;


extern char D_002D3C40[];

void enAnimeExec(EnLOCAL_DATA *, void *, s32);
void enSetTransWalk(EnLOCAL_DATA *);
s32 func_00144B00(EnLOCAL_DATA *);
void enSoundCall(f32, s32, void *);
void enSoundCall3D(s32, f32, void *);
f32 shRandF(void);

static inline s32 ftoi(register f32 x) {
    register s32 r;

    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}

void enREDAnimeExec(EnLOCAL_DATA *dp) {
    s32 prev = dp->anim_n;

    enAnimeExec(dp, D_002D3C40, 0x14B5);
    if (dp->anim_n == -1 || (dp->flag & 1)) {
        return;
    }
    if (dp->anim == 1) {
        enSetTransWalk(dp);
        if ((dp->anim_s > 0 && prev <= 0x12C0 - 1 && dp->anim_n >= 0x12C0) || (dp->anim_s < 0 && prev >= 0x12C0 && dp->anim_n < 0x12C0)) {
            if (dp->sslv == 2 && !(dp->scp->pos.z <= -1600.0f)) {
                enSoundCall(1.0f, 0x3E94, &dp->scp->pos.x);
            } else if (func_00144B00(dp)) {
                enSoundCall(1.0f, 0x4978, &dp->scp->pos.x);
            }
            if (!(dp->p_dist <= 5000.0f)) {
                enSoundCall3D(ftoi(3.0f * shRandF()) * 2 + 0x3EE4, 1.0f, &dp->scp->pos.x);
            } else {
                enSoundCall(1.0f, ftoi(6.0f * shRandF()) + 0x3EE4, &dp->scp->pos.x);
            }
        }
    } else if (dp->anim == 3 || dp->anim == 4) {
        if (dp->scp->battle.atk_result == 2 && dp->anim_step == 0) {
            dp->anim_step++;
            enSoundCall(1.0f, 0x3EEB, &dp->scp->pos.x);
        }
    }
}
