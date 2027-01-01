#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F27890;

void func_01F25900(void) {
    Q16 q;

    q = D_01F27890;
    EvSubItemUse0(V2001(0x1F, 0x1C), 9, 0x4A51, 0, &q, 0x1);
}
