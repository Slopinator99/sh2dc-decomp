/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile u32 D_1137808;
extern volatile f32 D_01F27234;
extern volatile f32 D_01F27238;
extern s8 D_01F27250[];
extern s8 D_01F27240[];
s32 *drawEnvGetCurrent(void);
s8 *Get_NowDrawEnvData(void);
s32 sh2gde_Get_BGSpotPos(void);
void sceVu0InterVectorXYZ(s32, s8 *, s8 *, f32);
void sceVu0CopyVector(s32, s8 *);

void func_01F26450(void) {
    s32 k;
    s8 *q;
    f32 r;
    f32 a, b;
    s32 v;

    k = *drawEnvGetCurrent();
    switch (k) {
    case 0x100045:
        if ((D_1137808 >> 6) & 1) {
            a = D_01F27234;
            b = D_01F27238;
            if (!(a < b)) {
                D_01F27234 = b;
            } else {
                b = a; b += 1.0f; D_01F27234 = b;
            }
            r = D_01F27234 / D_01F27238;
            v = sh2gde_Get_BGSpotPos();
            sceVu0InterVectorXYZ(v, D_01F27250, D_01F27240, r);
        } else {
            v = sh2gde_Get_BGSpotPos();
            sceVu0CopyVector(v, D_01F27240);
        }
        break;
    case 0x10001D:
        q = Get_NowDrawEnvData();
        *(s32 *)(q + 0xB8) = 0;
        *(s32 *)(q + 0xB4) = 0;
        *(s32 *)(q + 0xB0) = 0;
        break;
    }
}
