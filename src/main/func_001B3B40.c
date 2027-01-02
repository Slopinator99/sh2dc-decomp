/* LightSpotOnOffCheck: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"

extern u32 layer_adr;
extern u32 D_011377FC;
extern u32 D_01137C60;
extern u8 D_01137C86;

s32 LightSpotOnOffCheck(void) {
    if (!((D_01137C60 >> V2001(0x12, 0xF)) & 1)) {
        return 0;
    }
    if (D_01137C86 == 0) {
        return 0;
    }
    if ((layer_adr >> 0x10) & 1) {
        return 0;
    }
    return !((D_011377FC >> 0x11) & 1);
}
