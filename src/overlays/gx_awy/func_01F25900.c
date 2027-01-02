#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F27890;

void func_01F25900(void) {
    QuadWord q;

    q = D_01F27890;
    EvSubItemUse0(V2001(0x1F, 0x1C), 9, 0x4A51, 0, &q, 0x1);
}
