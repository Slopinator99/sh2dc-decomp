/* CFLAGS: -O2,p */
/* mapSetFogColor: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern f32 D_003A7F80[], D_003A7F8C, D_003A7ECC; extern s16 D_003A7EAE, D_003A7EB2;
s32 stageIsFogDark(void); void sceVu0CopyVector(f32 *, f32 *); f32 LinearTrim(f32, f32, f32, f32, f32); void fogSetColor(u32, u32, u32, u32); s32 sh2gfw_Check_JmsSpotOnOff(void); u32 fptoui(f32);
void mapSetFogColor(void) {
    f32 col[4];
    if (stageIsFogDark()) {
        sceVu0CopyVector(col, D_003A7F80);
        if (D_003A7EAE) {
            col[3] = LinearTrim(D_003A7F8C, 0.0f, 1.0f, 0.0f, D_003A7ECC);
            fogSetColor(fptoui(col[0]), fptoui(col[1]), fptoui(col[2]), fptoui(col[3]));
        } else if (sh2gfw_Check_JmsSpotOnOff()) {
            fogSetColor(fptoui(col[0]), fptoui(col[1]), fptoui(col[2]), fptoui(col[3]));
        } else if (D_003A7EB2) {
            col[3] = LinearTrim(D_003A7F8C, 0.0f, 1.0f, 0.0f, D_003A7ECC);
            fogSetColor(fptoui(col[0]), fptoui(col[1]), fptoui(col[2]), fptoui(col[3]));
        } else {
            col[3] = LinearTrim(D_003A7F8C, 0.0f, 1.0f, 0.0f, D_003A7ECC);
            fogSetColor(fptoui(col[0]), fptoui(col[1]), fptoui(col[2]), fptoui(col[3]));
        }
    }
}
