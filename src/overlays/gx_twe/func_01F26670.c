#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F2C5D0;

void func_01F26670(void) {
    QuadWord q;

    q = D_01F2C5D0;
    EvSubItemUse0(V2001(0x1A, 0x17), 0x13, 0x4076, 0, &q, 0x1);
}
