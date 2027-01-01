#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F26960;

void func_01F25D00(void) {
    Q16 q;

    q = D_01F26960;
    EvSubItemUse0(V2001(0x2E, 0x2B), 0xB, 0x4A3B, 0, &q, 0x1);
}
