#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F2E4A0;

void func_01F27800(void) {
    QuadWord q;

    q = D_01F2E4A0;
    EvSubItemUse0(V2001(0x28, 0x25), 0x4B, 0x4A41, 0, &q, 0x1);
}
