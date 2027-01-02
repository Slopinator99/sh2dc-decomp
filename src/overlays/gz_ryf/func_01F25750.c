#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F29790;

void func_01F25750(void) {
    QuadWord q;

    q = D_01F29790;
    EvSubItemUse0(V2001(0x2D, 0x2A), 0xF, 0x4A3B, 0, &q, 0x1);
}
