/* TextureContext_DesignateEntryLevel_Entry (src/Effect2/hh_effect_object_texture.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh2_types.h"

s32 LocalWrapper_TextureTransport_Entry();
extern s32 D_0039DE20[];
extern s32 D_0120CC40[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x4];
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 *x0C;
} Unk25C6E0;
s32 TextureContext_DesignateEntryLevel_Entry(s32 arg0) {
    s32 var_v0;
    u32 var_s0;
    Unk25C6E0 *temp_a0;
    sh2gfw_TEX_HEAD *temp_a1;

    var_v0 = 0;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a0 = (Unk25C6E0 *)((signed char *)(&D_0120CC40[(var_s0) * 20]));
        if ((temp_a0->x00 != 0) && (temp_a0->x08 == arg0)) {
            temp_a1 = (sh2gfw_TEX_HEAD *)((signed char *)(*(&D_0039DE20[var_s0])));
            LocalWrapper_TextureTransport_Entry((s8 *)temp_a0 + 0x10, temp_a1, (s8 *)temp_a1 + temp_a1->allsize, *temp_a0->x0C);
            var_v0 = 1;
        }
        var_s0 += 1;
    }
    return var_v0;
}
