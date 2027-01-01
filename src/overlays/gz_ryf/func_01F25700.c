#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F29780;

void func_01F25700(void) {
    Q16 q;

    q = D_01F29780;
    EvSubItemUse0(V2001(0x2C, 0x29), 0xE, 0x4A3B, 0, &q, 0x1);
}
