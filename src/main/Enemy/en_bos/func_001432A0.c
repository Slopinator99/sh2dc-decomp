/* CFLAGS: -O1,p */
/* enBOSCheckPlayerLastBullet (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"

#define NULL ((void *)0)
s32 enemyIsPlayerOutOfBullets();
s32 shGetDF();
extern s32 D_011377EC;
f32 shGetDT(void);

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s8 active;
    s8 p01[0x1];
    /* 0x02 */ s8 step;
} BulletState;
s32 enBOSCheckPlayerLastBullet(EnLOCAL_DATA *arg0) {
    s32 temp_v0;
    BulletState *temp_v1;

    if (enemyIsPlayerOutOfBullets() == 0) {
        return 0;
    }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    temp_v0 = (s32)((f32)arg0->u.bos.end_count - shGetDT());
#else
    temp_v0 = arg0->u.bos.end_count - shGetDF();
#endif
    arg0->u.bos.end_count = temp_v0;
    if (temp_v0 > 0) {
        return 0;
    }
    temp_v1 = arg0->u.bos.insect_dp;
    if ((temp_v1 != NULL) && (temp_v1->active != 0) && (temp_v1->step < 2)) {
        temp_v1->step = 2;
    }
    D_011377EC |= 0x04000000;
    return 1;
}
