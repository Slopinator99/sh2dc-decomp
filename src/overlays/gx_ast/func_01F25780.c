#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F269C0;

void func_01F25780(void) {
    QuadWord q;

    q = D_01F269C0;
    EvSubItemUse0(V2001(0x1D, 0x1A), 4, 0x4A51, 0, &q, 0x1);
}
