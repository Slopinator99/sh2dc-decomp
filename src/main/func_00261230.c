/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef struct {
    float x, y, z, w;
} V4;
typedef struct {
    int v[16];
} Blk;
typedef struct {
    V4 m[4];    /* 0x00 */
    Blk b;      /* 0x40 */
} Dst;
extern SubCharacter *D_003FF780;
extern SubCharacter *D_0120D710;
Dst *GetPlayerInfoForCameraCtrl(void); /* GetPlayerInfoForCameraCtrl */

void func_00261230(void) {
    Dst *d;

    if (D_003FF780->status & 0x20000) {
        d = GetPlayerInfoForCameraCtrl();
        d->m[0] = (*(V4 *)(ShVec4 *)&D_0120D710->pos);
        d->m[1] = (*(V4 *)(ShVec4 *)&D_0120D710->rot);
        d->m[2] = (*(V4 *)(ShVec4 *)&D_0120D710->pos_spd);
        d->m[3] = (*(V4 *)(ShVec4 *)&D_0120D710->rot_spd);
        d->b = (*(Blk *)(ShMtx4 *)&D_0120D710->mat);
    }
}
