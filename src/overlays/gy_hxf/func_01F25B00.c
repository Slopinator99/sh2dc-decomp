#include "types.h"
#include "version.h"
#include "vector_types.h"

void EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
extern QuadWord D_01F26F60;

void func_01F25B00(void) {
    QuadWord q;

    q = D_01F26F60;
    EvSubItemUse0(V2001(0x21, 0x1E), 9, 0x4A3B, 0, &q, 0x1);
}
