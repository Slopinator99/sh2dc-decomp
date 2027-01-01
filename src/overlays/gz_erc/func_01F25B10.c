#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 EFCTDelRainDrop();
extern s32 D_01F27794;

s32 func_01F25B10(void) {
    s8 *temp_v0;

#ifndef VERSION_2001
    temp_v0 = (signed char *)(*(volatile s32 *)0x3FF780);
    M2C_FIELD(temp_v0, f32 *, 0x164) = M2C_FIELD(temp_v0, f32 *, 0x168);
#endif
    D_01F27794 = 0xF;
    EFCTDelRainDrop();
    return 1;
}
