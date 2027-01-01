#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F29790;

void func_01F25750(void) {
    Q16 q;

    q = D_01F29790;
    EvSubItemUse0(V2001(0x2D, 0x2A), 0xF, 0x4A3B, 0, &q, 0x1);
}
