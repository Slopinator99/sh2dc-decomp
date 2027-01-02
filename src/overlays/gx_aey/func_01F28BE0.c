#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F2B2B0;

void func_01F28BE0(void) {
    QuadWord q;

    q = D_01F2B2B0;
    EvSubItemUse0(V2001(0x1B, 0x18), 0x17, 0x4A3B, 0, &q, 0x1);
}
