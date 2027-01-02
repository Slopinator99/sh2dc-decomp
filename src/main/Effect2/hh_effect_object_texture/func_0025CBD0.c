#include "types.h"
#include "Effect2/hh_effect_object_texture.h"

s64 *texPacketGetGiftagAddr(s32, s32, s32);
extern s8 D_0120CC40[];

/* What the code shows of this data; names of the fields are ours. */
s64 Object_Texture_GS_Register_Tex0_Get(s32 arg0) {
    s64 var_v0;
    HH_Local_TextureContext *temp_a0;
    s32 u;

    temp_a0 = (HH_Local_TextureContext *)((D_0120CC40 + (arg0 * 0x50)));
    var_v0 = 0;
    if (temp_a0->Enable != 0) {
        var_v0 = *texPacketGetGiftagAddr((s32)temp_a0->EffectTexture_Management.pTexMAN, u, 1);
    }
    return var_v0;
}
