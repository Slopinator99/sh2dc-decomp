#include "types.h"

typedef struct {
    s32 id;
    s32 value;
    s32 key;
} SndMap;
extern SndMap D_002E1F10[];
extern s32 D_010F18D0;

s32 SeChange2Dto3D(s32 arg0) {
    s32 i;

    if (arg0 >= 0x9C40) {
        return arg0;
    }
    for (i = 0; D_002E1F10[i].id != 0; i++) {
        if (D_010F18D0 == D_002E1F10[i].key && arg0 == D_002E1F10[i].id) {
            return D_002E1F10[i].value;
        }
    }
    return 0;
}
