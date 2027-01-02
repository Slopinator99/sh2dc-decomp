/* TextureContext_DesignateEntryLevel_Entry (src/Effect2/hh_effect_object_texture.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
#include "Effect2/hh_effect_object_texture.h"

s32 LocalWrapper_TextureTransport_Entry();
extern s32 D_0039DE20[];
extern s32 D_0120CC40[];

/* What the code shows of this data; names of the fields are ours. */
s32 TextureContext_DesignateEntryLevel_Entry(s32 arg0) {
    s32 var_v0;
    u32 var_s0;
    HH_Local_TextureContext *temp_a0;
    sh2gfw_TEX_HEAD *temp_a1;

    var_v0 = 0;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a0 = (HH_Local_TextureContext *)((signed char *)(&D_0120CC40[(var_s0) * 20]));
        if ((temp_a0->Enable != 0) && (temp_a0->Entry_Level == arg0)) {
            temp_a1 = (sh2gfw_TEX_HEAD *)((signed char *)(*(&D_0039DE20[var_s0])));
            LocalWrapper_TextureTransport_Entry((s8 *)temp_a0 + 0x10, temp_a1, (s8 *)temp_a1 + temp_a1->allsize, *(s32 *)temp_a0->pTexture_Infomeation);
            var_v0 = 1;
        }
        var_s0 += 1;
    }
    return var_v0;
}
