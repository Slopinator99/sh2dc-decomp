#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F2B2B0;

void func_01F28BE0(void) {
    Q16 q;

    q = D_01F2B2B0;
    EvSubItemUse0(V2001(0x1B, 0x18), 0x17, 0x4A3B, 0, &q, 0x1);
}
