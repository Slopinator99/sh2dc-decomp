/* roomFlagCheckStage16: a name of ours, the original name is not known */
#include "types.h"

s32 RoomNameJms();
extern u32 D_01137804;
extern u32 D_01137808;

s32 roomFlagCheckStage16(void) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    temp_v0 = RoomNameJms();
    switch (temp_v0) {
    case 0xC0:
        var_s0 = (D_01137804 >> 5) & 1;
        break;
    case 0xC2:
        var_s0 = (D_01137808 >> 0xB) & 1;
        break;
    case 0xC5:
        var_s0 = (D_01137808 >> 2) & 1;
        break;
    case 0xC7:
        var_s0 = (D_01137808 >> 7) & 1;
        break;
    }
    return var_s0;
}
