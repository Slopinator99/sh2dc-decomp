/* CFLAGS: -O2,p */
/* enAnimeExec (src/Enemy/en_common.c, beta debug symbols, align) */
#include "types.h"
#include "enemy_work.h"
#include "sh2_types.h"


_AnimeInfo *shCharacterAnimeGetInfo(SubCharacter *);
s16 shCharacterAnimeFrameGet(SubCharacter *);
s32 shCharacterAnimeIsEnd(SubCharacter *);
void shCharacterAnimeSpeedAdd(SubCharacter *, s16);
f32 shGetDT(void);

static inline s32 ftoi(register f32 x) {
    register s32 r;

    asm {
        .set noreorder
        cvt.w.s x, x
        mfc1 r, x
        .set reorder
    }
    return r;
}

static inline s32 iabs(register s32 x) {
    asm {
        .set noreorder
        slt t7, x, $0
        neg t6, x
        movn x, t6, t7
        .set reorder
    }
    return x;
}

void enAnimeExec(EnLOCAL_DATA *dp, EnANIME_DATA *data, s32 id) {
    _AnimeInfo *info;
    s32 time;
    s32 frames;
    s32 speed;
    s32 start;

    if (dp->x0B < 10) {
        dp->x0B++;
    }
    if ((dp->flag & 1) || dp->anim_n < 0) {
        return;
    }
    data += dp->anim;
    info = shCharacterAnimeGetInfo(dp->scp);
    frames = info->frame;
    speed = info->speed;
    /* contrived: the original keeps this compare and a branch with an empty body */
    if (data->Anime != (s16)id) {
        asm { .set reorder }
    } else {
        asm { .set reorder }
    }
    start = shCharacterAnimeFrameGet(dp->scp) * 2400;
    if (dp->flag & 0x4000) {
        if (dp->anim_s < 0 && dp->anim_n < start) {
            dp->anim_loop++;
        }
        time = start;
        dp->flag &= ~0x4000;
    } else {
        time = dp->anim_n;
    }
    time += (((ftoi(144000.0f * shGetDT()) * iabs(speed)) >> 12) * dp->anim_s) >> 12;
    if (dp->flag & 0x80) {
        if (dp->anim_s > 0) {
            if (time >= dp->anim_step) {
                time = -1;
            } else if (dp->anim_loop * frames * 2400 < time) {
                dp->anim_loop++;
            }
        } else {
            if (time <= -dp->anim_step) {
                time = -1;
            } else if (time < -dp->anim_loop * frames * 2400) {
                dp->anim_loop++;
            }
        }
    } else if (!data->Loop && data->Anime != (s16)id) {
        if (start == 0) {
            dp->flag |= 0x4000;
        } else if (time >= 24000 && shCharacterAnimeIsEnd(dp->scp)) {
            time = -1;
        }
    } else if (dp->anim_s > 0) {
        if (time >= frames * 2400) {
            if (data->Loop) {
                time = 0;
                dp->flag |= 0x4000;
                dp->anim_loop++;
            } else {
                time = -1;
            }
        }
    } else if (time <= 0) {
        if (data->Loop) {
            time = 0;
            dp->flag |= 0x4000;
        } else {
            time = -1;
        }
    }
    dp->anim_n = time;
    shCharacterAnimeSpeedAdd(dp->scp, ((speed * dp->anim_s) / 4096) - speed);
}
