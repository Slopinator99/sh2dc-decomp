#include "types.h"
#include "version.h"
#include "Effect2/hh_effect_object_texture.h"
#pragma opt_common_subs on

s32 d1tscFinishToUseSlot();
extern s32 D_0120CC10;
extern s32 D_0120CC40[];
extern s32 D_0120D410;

/* What the code shows of this data; names of the fields are ours. */
void Object_Texture_Finish(void) {
    u32 var_s0;
    s32 temp_s1;
    HH_Local_TextureContext *temp_a0;

    temp_s1 = D_0120D410;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a0 = (HH_Local_TextureContext *)((signed char *)(&D_0120CC40[(var_s0) * 20]));
        if ((temp_a0->Enable != 0) && (((HH_Local_TextureInfomeation *)(s8 *)temp_a0->pTexture_Infomeation)->Transport_Priority == temp_s1)) {
            d1tscFinishToUseSlot(temp_a0->EffectTexture_Management.thr_sid);
            D_0120CC10 += 1;
        }
        var_s0 += 1;
    }
    D_0120D410 = temp_s1 + 1;
}
