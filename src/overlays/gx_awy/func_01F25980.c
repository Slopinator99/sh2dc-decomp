#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F278A0;

void func_01F25980(void) {
    Q16 q;

    q = D_01F278A0;
    EvSubItemUse0(V2001(0x20, 0x1D), 0xA, 0x4A51, 0, &q, 0x1);
}
