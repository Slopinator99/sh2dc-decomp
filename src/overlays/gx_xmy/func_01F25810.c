#include "types.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F271B0;

void func_01F25810(void) {
    QuadWord q;

    q = D_01F271B0;
    EvSubItemUse0(0x52, 0x21, 0x4A3B, 0, &q, 0x1);
}
