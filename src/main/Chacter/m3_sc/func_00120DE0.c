/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 wrapPrintf();

/* What the code shows of this data; names of the fields are ours. */
s32 shCharacterAnimeGetInfo_(s32 arg0, s32 arg1) {
    shAnime3d *p;

    switch (arg1) {
    case 0:
    case 2:
        p = (shAnime3d *)((s8 *)(arg0 + 0x280));
        break;
    case 1:
        p = (shAnime3d *)((s8 *)(arg0 + 0x1F0));
        break;
    default:
        wrapPrintf("error\n");
        return 0;
    }
    return (s32)p->anim_b;
}
