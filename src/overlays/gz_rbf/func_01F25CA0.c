#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F26950;

void func_01F25CA0(void) {
    Q16 q;

    *(s32 *)0x011377E0 |= 4;
    q = D_01F26950;
    EvSubItemUse0(V2001(0x47, 0x44), 0xC, 0x4DC1, 0, &q, 0x1);
}
