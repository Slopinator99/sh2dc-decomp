/* CFLAGS: -O2,p */
/* enSetHitBack (src/Enemy/en_common.c, beta debug symbols, gap) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"

typedef struct { s8 p0[0x100]; s32 x100; s8 p104[0xC]; s8 x110[0x10]; } S2;
typedef struct { s8 p0[0x10]; s8 x10[0x1C]; f32 x2C; } S3;
void enSetHitBack(EnLOCAL_DATA *arg0) {
    VuVec sp0;
    S3 *temp_a2;
    S2 *temp_v1;

    temp_v1 = (void *)((s8 *)arg0->scp);
    temp_a2 = (void *)temp_v1->x110;
#ifndef VERSION_2001
    if (temp_v1->x100 == 6) {
        arg0->hb_s = 0.0f;
        temp_a2->x2C = 0.0f;
        return;
    }
#endif
    vuNormalize(sp0, (s8 *)temp_a2->x10);
    arg0->hb_x = sp0[0];
    arg0->hb_z = sp0[2];
    arg0->hb_s = 2.0f * temp_a2->x2C;
    temp_a2->x2C = 0.0f;
}
