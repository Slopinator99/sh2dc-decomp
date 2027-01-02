/* mapDimSpotLight: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 sh2gfw_ForceOff_JmsSPOT();
extern f32 D_002D6C90;
extern f32 D_002D6C94;
extern f32 D_002D6C98;
extern f32 D_003A7EC4;

s32 mapDimSpotLight(void) {
    f32 temp_f1;

    temp_f1 = D_003A7EC4 - PAL(0.15555556f, 0.18666667f);
    D_003A7EC4 = temp_f1;
    if (temp_f1 <= 0.002f) {
        D_003A7EC4 = 7.0f;
        sh2gfw_ForceOff_JmsSPOT();
        return 1;
    }
    D_002D6C98 = temp_f1;
    D_002D6C94 = temp_f1;
    D_002D6C90 = temp_f1;
    return 0;
}
