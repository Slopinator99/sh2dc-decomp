/* Object_SPK_Texture_Post (src/Effect2/hh_effect_object_texture.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 sh2gfw_EnQue_spkTexture();
extern s32 D_0120CC40[];

void Object_SPK_Texture_Post(void) {
    u32 var_s0;
    s8 *temp_a1;
    s8 *temp_v0;

    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a1 = (signed char *)(&D_0120CC40[(var_s0) * 20]);
        if ((M2C_FIELD(temp_a1, s32 *, 0) != 0) && (M2C_FIELD(M2C_FIELD(temp_a1, s8 **, 0xC), s32 *, 0xC) == 1)) {
            temp_v0 = temp_a1 + 0x10;
            sh2gfw_EnQue_spkTexture(M2C_FIELD(temp_a1, s32 *, 0x40), temp_v0 + 8, temp_v0 + 0xC);
        }
        var_s0 += 1;
    }
}
