#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_1F0D00(f32, s32);
s32 func_2145D0();
extern s32 D_01F27E74;

s32 func_01F25B10(void) {
    s8 *temp_v0;

#ifndef VERSION_2001
    temp_v0 = (signed char *)(*(volatile s32 *)0x3FF780);
    M2C_FIELD(temp_v0, f32 *, 0x164) = M2C_FIELD(temp_v0, f32 *, 0x168);
#endif
    func_1F0D00(0.0f, 1);
    D_01F27E74 = 0xE;
    func_2145D0();
    return 1;
}
