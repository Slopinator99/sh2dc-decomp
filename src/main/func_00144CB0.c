/* CFLAGS: -O2,p */
/* enemyUpdatePlaceMode: a name of ours, the original name is not known */

#include "types.h"
#include "version.h"
#include "stage_data.h"
s32 RoomNameJms();
extern Stage_Data *stage;

#ifdef VERSION_JP
/* Japan 2001: the result of the check is not used */
void enemyUpdatePlaceMode(void) {
    s32 var_s0 = 0;

    switch (stage->glb_crd) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 14:
    case 15:
    case 16:
    case 17:
        break;
    case 13:
        var_s0 = 1;
        break;
    default:
    case 0:
    case 9:
    case 10:
    case 11:
    case 12:
        switch (RoomNameJms()) {
        case 0x89:
        case 0x8F:
        case 0x90:
        case 0xA2:
            var_s0 = 1;
            break;
        }
        break;
    }
}
#else
s32 enemyUpdatePlaceMode(void) {
    s32 temp_v0;
    s32 var_s0;
    u32 temp_a0;

    var_s0 = 0;
    temp_a0 = stage->glb_crd;
    switch (temp_a0) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 14:
    case 15:
    case 17:
        break;
    case 13:
    case 16:
        var_s0 = 1;
        break;
    default:
    case 0:
    case 9:
    case 10:
    case 11:
    case 12:
        switch (RoomNameJms(temp_a0)) {
        case 0x89:
        case 0x8F:
        case 0x90:
        case 0xA2:
            var_s0 = 1;
            break;
        }
        break;
    }
    return var_s0;
}
#endif
