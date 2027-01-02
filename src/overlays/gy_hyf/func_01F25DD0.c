#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F26A70;

void func_01F25DD0(void) {
    QuadWord q;

    q = D_01F26A70;
    EvSubItemUse0(V2001(0x25, 0x22), 0x11, 0x4A41, 0, &q, 0x1);
}
