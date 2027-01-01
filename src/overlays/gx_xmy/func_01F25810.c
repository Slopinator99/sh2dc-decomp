#include "types.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F271B0;

void func_01F25810(void) {
    Q16 q;

    q = D_01F271B0;
    EvSubItemUse0(0x52, 0x21, 0x4A3B, 0, &q, 0x1);
}
