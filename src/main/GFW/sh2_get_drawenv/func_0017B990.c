/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
extern s8 D_002D6C90[];
extern f32 D_002D6CC0, D_002D6CC4, D_002D6CC8, D_002D6CCC;
s32 sh2gfw_Check_DemoSpotLight(void);
void sh2gfw_Get_DemoSpotPosDirCol(V4 *, V4 *, V4 *);
void shGetJamesLightPosOriginal(V4 *, V4 *);
void sceVu0CopyVector(V4 *, V4 *);
void sh2gde_get_spotposdir(V4 *, V4 *);
void sh2gfw_Get_DemoSpotParm(V4 *);
void sh2gde_getspotKTParams(V4 *a, V4 *b, V4 *c, f32 *d, s32 e) {
    V4 p;
    V4 q;
    V4 t;

    if (e) {
        if (sh2gfw_Check_DemoSpotLight()) {
            sh2gfw_Get_DemoSpotPosDirCol(&p, &q, c);
        } else {
            shGetJamesLightPosOriginal(&p, &q);
            sceVu0CopyVector(c, (V4 *)D_002D6C90);
        }
        sceVu0CopyVector(a, &p);
        sceVu0CopyVector(b, &q);
    } else {
        if (sh2gfw_Check_DemoSpotLight()) {
            sh2gfw_Get_DemoSpotPosDirCol(a, b, c);
        } else {
            sh2gde_get_spotposdir(a, b);
            sceVu0CopyVector(c, (V4 *)D_002D6C90);
        }
    }
    if (sh2gfw_Check_DemoSpotLight()) {
        sh2gfw_Get_DemoSpotParm(&t);
        d[0] = t.y;
        d[1] = t.w;
        d[2] = t.x;
        d[3] = t.z;
    } else {
        t.x = D_002D6CC4;
        t.y = D_002D6CCC;
        t.z = D_002D6CC0;
        t.w = D_002D6CC8;
        sceVu0CopyVector((V4 *)d, &t);
    }
}
