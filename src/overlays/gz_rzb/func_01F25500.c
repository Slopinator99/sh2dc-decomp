#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F259E0;

void func_01F25500(void) {
    QuadWord q;

    q = D_01F259E0;
    EvSubItemUse0(V2001(0x19, 0x16), 3, 0x4270, 0, &q, 0x1);
}
