/* CFLAGS: -O2,p */
/* lightSelectShadowDefault: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"

extern s8 *D_00451590[];
extern s32 D_00451408;
s32 drawEnvIsShadowLight4(void);
void sh2gfw_Store_ShadowLight(s8 *);
/* What the code shows of this data; names of the fields are ours. */
void lightSelectShadowDefault(void) {
    s32 i;

    if (drawEnvIsShadowLight4() == 0) {
        sh2gfw_Store_ShadowLight(D_00451590[0]);
        return;
    }
    for (i = 0; i < D_00451408; i++) {
        if ((s32)((Light *)(D_00451590[i]))->DrawEnv_LightData != 0) {
            break;
        }
    }
    if (i < D_00451408) {
        sh2gfw_Store_ShadowLight(D_00451590[i]);
    }
}
