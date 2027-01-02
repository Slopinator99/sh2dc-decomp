#pragma opt_common_subs on
#include "types.h"

s32 sd3dMixUpdate();
s32 FlushCache();
s32 sdCallTransfer(void *, s32, s32, s32);
extern s32 D_0104CDA0;
extern s32 D_010F0F88[];
extern s32 D_010F0F90;
extern s32 D_010F0F98;

void Sd3dExec(void) {
    D_010F0F98 ^= 1;
    sd3dMixUpdate(D_010F0F90, 0x1000);
    FlushCache(0);
    sdCallTransfer(&D_0104CDA0, *(&D_010F0F88[D_010F0F98]), 0x4000, 0);
}
