/* CFLAGS: -O2,p */
/* screenEffectSkipPacket: a name of ours, the original name is not known */
#include "types.h"

extern s32 D_0064D810;

u64 screenEffectSkipPacket(s32 arg0) {
    u64 temp_v0;

    temp_v0 = ((s64)(D_0064D810) & 0xFFFFFFFULL);
    D_0064D810 += arg0 * 0x10;
    return temp_v0;
}
