/* Object_SPK_Texture_Post (src/Effect2/hh_effect_object_texture.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

s32 sh2gfw_EnQue_spkTexture();
extern s32 D_0120CC40[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x8];
    /* 0x0C */ s8 *x0C;
    s8 p10[0x30];
    /* 0x40 */ s32 x40;
} Unk25C920;
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 x0C;
} Unk25C920_2;
void Object_SPK_Texture_Post(void) {
    u32 var_s0;
    Unk25C920 *temp_a1;
    s8 *temp_v0;

    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a1 = (Unk25C920 *)((signed char *)(&D_0120CC40[(var_s0) * 20]));
        if ((temp_a1->x00 != 0) && (((Unk25C920_2 *)temp_a1->x0C)->x0C == 1)) {
            temp_v0 = (s8 *)temp_a1 + 0x10;
            sh2gfw_EnQue_spkTexture(temp_a1->x40, temp_v0 + 8, temp_v0 + 0xC);
        }
        var_s0 += 1;
    }
}
