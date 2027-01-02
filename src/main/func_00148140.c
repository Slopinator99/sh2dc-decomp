/* CFLAGS: -O2,p */
/* enemyUpdatePushVector: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

#define NULL ((void *)0)
void enARMGetHandPos(void *, void *, int);
typedef struct { s8 p0[0x20]; f32 x20; s8 p24[0x4]; f32 pos_z; } S1;
typedef struct { s8 p0[0xB]; s8 xB; s8 pC[0x14]; S1 *scp; s8 p24[0x9C]; s8 arm_hand_pos[0x10]; s8 xD0[0x18]; s8 arm_arm; } Arg0;
typedef struct { s8 p0[0x20]; s8 x20[0xC0]; s8 xE0[0x90]; s32 battle_status; } S3;
void enemyUpdatePushVector(Arg0 *arg0) {
    VuVec sp20;
    s32 temp_a2;
    S3 *temp_a0;
    s8 *temp_v1;

    if ((arg0 == NULL) || (temp_a0 = (void *)(arg0->scp), ((temp_a0->battle_status & 2) != 0))) {
        return;
    }
    vuCopyTo((s8 *)temp_a0->x20, (s8 *)temp_a0->xE0);
    vuSub(sp20, (s8 *)&arg0->scp->x20, (s8 *)arg0->xD0);
    temp_v1 = (s8 *)arg0->arm_hand_pos;
    vuAddXYZ(temp_v1, temp_v1, sp20);
    temp_a2 = arg0->arm_arm;
    if ((temp_a2 >= 0) && (arg0->xB >= 0xA)) {
        enARMGetHandPos(sp20, arg0, temp_a2);
        vuSubXYZ(sp20, (s8 *)arg0->arm_hand_pos, sp20);
        arg0->scp->x20 = sp20[0];
        arg0->scp->pos_z = sp20[2];
    }
}
