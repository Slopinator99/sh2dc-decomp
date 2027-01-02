#include "types.h"
#include "version.h"
#include "Effect2/hh_effect_object_texture.h"
#pragma opt_common_subs on

s32 sh2gfw_Thr_d2TextureSend();
extern s32 D_0120CC00;
extern s32 D_0120CC40[];
extern s32 D_0120D410;

/* What the code shows of this data; names of the fields are ours. */
void Object_Texture_Send(void) {
    u32 var_s0;
    s32 temp_s1;
    HH_Local_TextureContext *temp_a0;
    s8 *temp_v0;

    temp_s1 = D_0120D410;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a0 = (HH_Local_TextureContext *)((signed char *)(&D_0120CC40[(var_s0) * 20]));
        if ((temp_a0->Enable != 0) && (((HH_Local_TextureInfomeation *)(s8 *)temp_a0->pTexture_Infomeation)->Transport_Priority == temp_s1)) {
            temp_v0 = (s8 *)temp_a0 + 0x10;
            sh2gfw_Thr_d2TextureSend((s32)temp_a0->EffectTexture_Management.pTexMAN, 0, temp_v0 + 8, temp_v0 + 0xC);
            D_0120CC00 += 1;
        }
        var_s0 += 1;
    }
}
