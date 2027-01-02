/* Object_SPK_Texture_Post (src/Effect2/hh_effect_object_texture.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "Effect2/hh_effect_object_texture.h"

s32 sh2gfw_EnQue_spkTexture();
extern s32 D_0120CC40[];

/* What the code shows of this data; names of the fields are ours. */
void Object_SPK_Texture_Post(void) {
    u32 var_s0;
    HH_Local_TextureContext *temp_a1;
    s8 *temp_v0;

    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a1 = (HH_Local_TextureContext *)((signed char *)(&D_0120CC40[(var_s0) * 20]));
        if ((temp_a1->Enable != 0) && (((HH_Local_TextureInfomeation *)(s8 *)temp_a1->pTexture_Infomeation)->Transport_Priority == 1)) {
            temp_v0 = (s8 *)temp_a1 + 0x10;
            sh2gfw_EnQue_spkTexture((s32)temp_a1->EffectTexture_Management.pTexMAN, temp_v0 + 8, temp_v0 + 0xC);
        }
        var_s0 += 1;
    }
}
