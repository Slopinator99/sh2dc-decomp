/* CFLAGS: -O2,p */
/* playerCopyBoatPos: a name of ours, the original name is not known */
#include "sub_character.h"
#include "sh2_types.h"
#include "vector_types.h"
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
        (*(Vec4Xyzw *)&d->pos) = (*(Vec4Xyzw *)(ShVec4 *)&D_0120D710->pos);
        (*(Vec4Xyzw *)&d->rot) = (*(Vec4Xyzw *)(ShVec4 *)&D_0120D710->rot);
        (*(Vec4Xyzw *)&d->pos_spd) = (*(Vec4Xyzw *)(ShVec4 *)&D_0120D710->pos_spd);
        (*(Vec4Xyzw *)&d->rot_spd) = (*(Vec4Xyzw *)(ShVec4 *)&D_0120D710->rot_spd);
        (*(Blk *)&d->mat) = (*(Blk *)(ShMtx4 *)&D_0120D710->mat);
    }
}
