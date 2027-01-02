#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F27400;

void func_01F25FD0(void) {
    QuadWord q;

    q = D_01F27400;
    EvSubItemUse0(V2001(0x22, 0x1F), 6, 0x4A51, 0, &q, 0x1);
}
