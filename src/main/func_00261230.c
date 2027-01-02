/* CFLAGS: -O2,p */
/* playerCopyBoatPos: a name of ours, the original name is not known */
#include "sub_character.h"
#include "sh2_types.h"
typedef struct {
    float x, y, z, w;
} V4;
typedef struct {
    int v[16];
} Blk;
extern SubCharacter *D_003FF780;
extern SubCharacter *D_0120D710;
shCharaInfo *GetPlayerInfoForCameraCtrl(void); /* GetPlayerInfoForCameraCtrl */

void playerCopyBoatPos(void) {
    shCharaInfo *d;

    if (D_003FF780->status & 0x20000) {
        d = GetPlayerInfoForCameraCtrl();
        (*(V4 *)&d->pos) = (*(V4 *)(ShVec4 *)&D_0120D710->pos);
        (*(V4 *)&d->rot) = (*(V4 *)(ShVec4 *)&D_0120D710->rot);
        (*(V4 *)&d->pos_spd) = (*(V4 *)(ShVec4 *)&D_0120D710->pos_spd);
        (*(V4 *)&d->rot_spd) = (*(V4 *)(ShVec4 *)&D_0120D710->rot_spd);
        (*(Blk *)&d->mat) = (*(Blk *)(ShMtx4 *)&D_0120D710->mat);
    }
}
