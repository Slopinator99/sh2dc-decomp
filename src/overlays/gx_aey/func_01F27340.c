#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F2B0A0;

void func_01F27340(void) {
    QuadWord q;

    q = D_01F2B0A0;
    EvSubItemUse0(V2001(0x1E, 0x1B), 0x18, 0x4A51, 0, &q, 0x1);
}
