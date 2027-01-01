/* CFLAGS: -O2,p */
/* enAnimeExec (src/Enemy/en_common.c, beta debug symbols, align) */
#include "enemy_work.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct {
    u16 anime;
    u8 loop;
} EnAnimeData;
typedef struct {
    u16 x0;
    u16 frames;
    s16 speed;
} AnimeInfo;

AnimeInfo *shCharacterAnimeGetInfo(SubCharacter *);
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

void enAnimeExec(EnLOCAL_DATA *dp, EnAnimeData *data, s32 id) {
    AnimeInfo *info;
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
    frames = info->frames;
    speed = info->speed;
    /* contrived: the original keeps this compare and a branch with an empty body */
    if (data->anime != (s16)id) {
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
    } else if (!data->loop && data->anime != (s16)id) {
        if (start == 0) {
            dp->flag |= 0x4000;
        } else if (time >= 24000 && shCharacterAnimeIsEnd(dp->scp)) {
            time = -1;
        }
    } else if (dp->anim_s > 0) {
        if (time >= frames * 2400) {
            if (data->loop) {
                time = 0;
                dp->flag |= 0x4000;
                dp->anim_loop++;
            } else {
                time = -1;
            }
        }
    } else if (time <= 0) {
        if (data->loop) {
            time = 0;
            dp->flag |= 0x4000;
        } else {
            time = -1;
        }
    }
    dp->anim_n = time;
    shCharacterAnimeSpeedAdd(dp->scp, ((speed * dp->anim_s) / 4096) - speed);
}
