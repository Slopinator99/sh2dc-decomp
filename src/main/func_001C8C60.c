#include "types.h"

s32 shSyncVSub();
extern s32 D_003663E8;

s64 func_001C8C60(void) {
    shSyncVSub(0, D_003663E8);
    return (s32)((*(volatile u64 *)0x12001000 >> 0xD) & 1);
}
