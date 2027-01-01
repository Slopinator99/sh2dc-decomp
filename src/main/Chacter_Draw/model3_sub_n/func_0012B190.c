/* CFLAGS: -O2,p */
#include "types.h"

void LightUpdateInfoByPos(float* center, float radius);
void Model3UpdateLightEnv();
extern char * D_0046FE80;
s32 func_002BDB88();
extern f32 D_002D28C0;
extern f32 D_002D28D0;
extern s8 D_00451820;

void Model3UpdateLightEnv(void) {
    f32 sp10[4];

    func_002BDB88(sp10, D_0046FE80 + 0xE000, &D_002D28C0);
    func_002BDB88(sp10, &D_00451820, sp10);
    LightUpdateInfoByPos(sp10, D_002D28D0);
}
