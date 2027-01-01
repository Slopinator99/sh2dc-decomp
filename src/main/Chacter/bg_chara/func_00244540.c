/* CFLAGS: -O2,p */
#include "types.h"

void BlockNumber(u16 *, s32);
void BgCharaRelocateItemSet(s32, u16, s32);
void CharaGetBoundR(s32);

void BgCharaRelocateItemSetXZ(s32 arg0, s32 arg1) {
    u16 sp40[8];
    u16 v;

    BlockNumber(sp40, arg0);
    v = sp40[0];
    CharaGetBoundR(arg1);
    BgCharaRelocateItemSet(arg0, v, arg1);
}
