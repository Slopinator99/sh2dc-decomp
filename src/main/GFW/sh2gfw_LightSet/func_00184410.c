/* sh2gfw_Store_SpotLight (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */

extern int D_01101BA4;
extern float D_002D6CB0[4], D_002D6CA0[4];
extern short D_00E55CD8;
extern float D_00E55DA0[4], D_00E55D90[4];
int drawEnvGetFlashlightState(void);
void shGetJamesLightPosOriginal(float *, float *);
void shGetJamesLightPos(float *, float *);
float *drawEnvGetParamD0(void);
float *drawEnvGetParamE0(void);
void sceVu0CopyVector(float *, float *);

void sh2gfw_Store_SpotLight(void) {
    if (drawEnvGetFlashlightState() != 0) {
        if ((D_01101BA4 >> 6) & 1) {
            shGetJamesLightPosOriginal(D_002D6CB0, D_002D6CA0);
        } else {
            shGetJamesLightPos(D_002D6CB0, D_002D6CA0);
        }
    } else {
        sceVu0CopyVector(D_002D6CB0, drawEnvGetParamD0());
        sceVu0CopyVector(D_002D6CA0, drawEnvGetParamE0());
    }
    if (D_00E55CD8 != 0) {
        sceVu0CopyVector(D_002D6CB0, D_00E55DA0);
        sceVu0CopyVector(D_002D6CA0, D_00E55D90);
    }
}
