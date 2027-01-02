/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"

s32 enGetMode();
s32 enCheckDamage();
s32 enMoveAngleToPlayer(EnLOCAL_DATA *, f32);
s32 enInitPath(f32, void *);
s32 enAnimeReverse();
void * enCommunicateTribe(s32, void *);
s32 enSCUCanSeePlayer();
s32 enSCUAnimeSet();
s32 enSCUAutoRecovery();
s32 enSCUGetWalkSpeed();
f32 enSCUGetRotSpeed(void);
s32 enSCUSoundLife();

void enSCUCtrlBackward(EnLOCAL_DATA *arg0) {
    s32 temp_v0;

    if (enCheckDamage() != 0) {
        arg0->mlv = 8;
        arg0->slv = 0;
        return;
    }
    if (arg0->slv == 0) {
        enSCUAnimeSet(arg0, 1);
        enSCUGetWalkSpeed(arg0);
        enAnimeReverse(arg0);
        enInitPath(arg0->scp->rot.y, (s8 *)arg0 + 0x24);
        arg0->slv = arg0->slv + 1;
    }
    enMoveAngleToPlayer(arg0, enSCUGetRotSpeed());
    enSCUAutoRecovery(arg0);
    temp_v0 = enSCUCanSeePlayer(arg0);
    if ((temp_v0 == 3) && ((arg0->anim_loop >= 2) || (enGetMode() >= 3))) {
        arg0->mlv = 7;
        arg0->slv = 0;
    } else if ((temp_v0 == 0) && (arg0->anim_loop >= 2)) {
        if (enCommunicateTribe(1, (s8 *)arg0->scp + 0x20) == 0) {
            arg0->mlv = 0;
            arg0->slv = 0;
        } else {
            arg0->mlv = 1;
            arg0->slv = 0;
        }
    } else if ((arg0->anim_loop >= 2) && !(arg0->p_dist <= 750.0f)) {
        arg0->mlv = 1;
        arg0->slv = 0;
        asm { nop }
    }
    enSCUSoundLife(arg0);
}
