#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F2E4A0;

void func_01F27800(void) {
    Q16 q;

    q = D_01F2E4A0;
    EvSubItemUse0(V2001(0x28, 0x25), 0x4B, 0x4A41, 0, &q, 0x1);
}
