/* CFLAGS: -O2,p */
/* roomFlagCheckStage8: a name of ours, the original name is not known */
#include "types.h"

s32 RoomNameJms();
extern u32 D_01137800;

s32 roomFlagCheckStage8(void) {
    s32 var_s0;

    var_s0 = 0;
    switch (RoomNameJms()) {
    case 0xD:
        if ((D_01137800 >> 0x1C) & 1) {
            var_s0 = (D_01137800 >> 0x1D) & 1;
        } else {
            var_s0 = 1;
        }
        break;
    }
    return var_s0;
}
