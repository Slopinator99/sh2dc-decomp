/* TextureContext_DesignateEntryLevel_Entry (src/Effect2/hh_effect_object_texture.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 LocalWrapper_TextureTransport_Entry();
extern s32 D_0039DE20[];
extern s32 D_0120CC40[];

s32 TextureContext_DesignateEntryLevel_Entry(s32 arg0) {
    s32 var_v0;
    u32 var_s0;
    s8 *temp_a0;
    s8 *temp_a1;

    var_v0 = 0;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a0 = (signed char *)(&D_0120CC40[(var_s0) * 20]);
        if ((M2C_FIELD(temp_a0, s32 *, 0) != 0) && (M2C_FIELD(temp_a0, s32 *, 8) == arg0)) {
            temp_a1 = (signed char *)(*(&D_0039DE20[var_s0]));
            LocalWrapper_TextureTransport_Entry(temp_a0 + 0x10, temp_a1, temp_a1 + M2C_FIELD(temp_a1, s32 *, 0x14), *M2C_FIELD(temp_a0, s32 **, 0xC));
            var_v0 = 1;
        }
        var_s0 += 1;
    }
    return var_v0;
}
