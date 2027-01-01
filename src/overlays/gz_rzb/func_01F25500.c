#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F259E0;

void func_01F25500(void) {
    Q16 q;

    q = D_01F259E0;
    EvSubItemUse0(V2001(0x19, 0x16), 3, 0x4270, 0, &q, 0x1);
}
