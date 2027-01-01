/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001EA410();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x38];
    /* 0x38 */ s32 x38;
} Unk120DE0;
s32 shCharacterAnimeGetInfo_(s32 arg0, s32 arg1) {
    Unk120DE0 *p;

    switch (arg1) {
    case 0:
    case 2:
        p = (Unk120DE0 *)((s8 *)(arg0 + 0x280));
        break;
    case 1:
        p = (Unk120DE0 *)((s8 *)(arg0 + 0x1F0));
        break;
    default:
        func_001EA410("error\n");
        return 0;
    }
    return p->x38;
}
