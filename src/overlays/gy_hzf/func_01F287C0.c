#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F29B10;

void func_01F287C0(void) {
    Q16 q;

    q = D_01F29B10;
    EvSubItemUse0(V2001(0x25, 0x22), 0x11, 0x4A41, 0, &q, 0x1);
}
