#include "types.h"

s64 *texPacketGetGiftagAddr(s32, s32, s32);
extern s8 D_0120CC40[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x3C];
    /* 0x40 */ s32 x40;
} Unk25CBD0;
s64 Object_Texture_GS_Register_Tex0_Get(s32 arg0) {
    s64 var_v0;
    Unk25CBD0 *temp_a0;
    s32 u;

    temp_a0 = (Unk25CBD0 *)((D_0120CC40 + (arg0 * 0x50)));
    var_v0 = 0;
    if (temp_a0->x00 != 0) {
        var_v0 = *texPacketGetGiftagAddr(temp_a0->x40, u, 1);
    }
    return var_v0;
}
