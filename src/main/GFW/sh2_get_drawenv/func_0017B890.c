/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
extern f32 D_002D6CC0, D_002D6CC4, D_002D6CC8, D_002D6CCC;
s32 sh2gfw_Check_DemoSpotLight(void);
void sh2gde_get_spotposdir(s32, s32);
void sh2gfw_Get_DemoSpotParm(V4 *);
void shGetJamesLightPosOriginal(s32, s32);
void sceVu0CopyVector(V4 *, V4 *);
s32 DramaDemoNumber(void);
void shGetJamesLightPos(V4 *, s32);
void sh2gde_getspotParams_for_Shadow(s32 a, s32 b, V4 *out) {
    V4 t;

    if (sh2gfw_Check_DemoSpotLight()) {
        sh2gde_get_spotposdir(a, b);
        sh2gfw_Get_DemoSpotParm(&t);
        out->x = t.y;
        out->y = t.w;
        out->z = t.x;
        out->w = t.z;
    } else {
        shGetJamesLightPosOriginal(a, b);
        if (!DramaDemoNumber()) {
            shGetJamesLightPos(&t, b);
        }
        t.x = D_002D6CC4;
        t.y = D_002D6CCC;
        t.z = D_002D6CC8;
        t.w = D_002D6CC0;
    }
    sceVu0CopyVector(out, &t);
}
