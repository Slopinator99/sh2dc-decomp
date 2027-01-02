/* mapGetDebugHelp: a name of ours, the original name is not known */
#include "types.h"

#define NULL ((void *)0)

s32 *mapGetDebugHelp(u32 arg0) {
    s32 *var_v0;

    var_v0 = NULL;
    switch (arg0) {
    case 0:
        return (s32 *)"display map-info.";
    case 2:
        return (s32 *)"display map-global-id.";
    case 3:
        return (s32 *)"display ref-pos.";
    case 4:
        return (s32 *)"display room-name.";
    case 5:
        return (s32 *)"display room-info.";
    case 6:
        return (s32 *)"display map-block.";
    case 7:
        return (s32 *)"wide-screen for display map-block.";
    case 8:
        return (s32 *)"full-screen for display map-block.";
    case 9:
        return (s32 *)"display current position marker on map-block.";
    case 10:
        return (s32 *)"init map 0 if no clear-flag.";
    case 11:
        return (s32 *)"map 0 clear-flag.";
    case 12:
        return (s32 *)"init map 1 if no clear-flag.";
    case 13:
        return (s32 *)"map 1 clear-flag.";
    case 14:
        return (s32 *)"init map 2 if no clear-flag.";
    case 15:
        return (s32 *)"map 2 clear-flag.";
    case 16:
        return (s32 *)"init map 3 if no clear-flag.";
    case 17:
        var_v0 = (s32 *)"map 3 clear-flag.";
        
    default:
        return var_v0;
    }
}
