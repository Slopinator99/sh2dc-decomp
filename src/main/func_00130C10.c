/* CFLAGS: -O2,p */
/* charaDrawOneShadow: a name of ours, the original name is not known */
#include "types.h"

typedef struct { s8 pad[0x10]; u16 a; u16 b; } Obj;
extern s8 D_0064FE30[];
extern s8 D_0064FE4C[];
s32 drawEnvIsSubScenarioStage(void);
s32 shadowLightFindForChara(s32, s8 *, s8 *, s8 *, Obj *);
void sh2shd_Draw_ShadowChar(Obj *, s32, s32, s32, s16, s8 *, s8 *, s8 *);
void shadowLightDrawChara(s32, void *, Obj *);
void charaDrawOneShadow(s32 i, s32 a, Obj *o) {
    s8 b0[16], b1[16], b2[16];
    s32 r;

    if (drawEnvIsSubScenarioStage() == 0) {
        r = shadowLightFindForChara(a, b0, b1, b2, o);
        if (r >= 0) {
            sh2shd_Draw_ShadowChar(o, *(s32 *)(D_0064FE4C + i * 0x94), o->a, o->b, r, b0, b1, b2);
        }
    } else {
        shadowLightDrawChara(a, D_0064FE30 + i * 0x94, o);
    }
}
