#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F278A0;

void func_01F25980(void) {
    QuadWord q;

    q = D_01F278A0;
    EvSubItemUse0(V2001(0x20, 0x1D), 0xA, 0x4A51, 0, &q, 0x1);
}
