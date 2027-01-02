/* dispSyncField: a name of ours, the original name is not known */
#include "types.h"

s32 shSyncVSub();
extern s32 D_003663E8;

s64 dispSyncField(void) {
    shSyncVSub(0, D_003663E8);
    return (s32)((*(volatile u64 *)0x12001000 >> 0xD) & 1);
}
