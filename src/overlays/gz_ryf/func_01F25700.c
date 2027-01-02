#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F29780;

void func_01F25700(void) {
    QuadWord q;

    q = D_01F29780;
    EvSubItemUse0(V2001(0x2C, 0x29), 0xE, 0x4A3B, 0, &q, 0x1);
}
