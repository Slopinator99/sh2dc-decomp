/* sh2gfw_Store_SpotLight (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */
extern int D_01101BA4;
extern char D_002D6CB0[];
extern char D_002D6CA0[];
extern short D_00E55CD8;
extern char D_00E55DA0[];
extern char D_00E55D90[];
int shGetJamesLightPos();
int shGetJamesLightPosOriginal();
int drawEnvGetFlashlightState();
int drawEnvGetParamD0();
int drawEnvGetParamE0();
int sceVu0CopyVector();

void sh2gfw_Store_SpotLight(void) {
    int c1;
    int t1;
    int c2;
    int c3;
    int c4;
    int c5;
    int c6;
    int c7;
    int t2;
    int c8;
    int c9;
    c1 = drawEnvGetFlashlightState();
    if (c1 == 0) goto L00184480;
    t1 = D_01101BA4;
    if (((t1 >> 6) & 1) == 0) goto L00184460;
    c2 = shGetJamesLightPosOriginal(D_002D6CB0, D_002D6CA0);
    goto L001844B8;
L00184460:
    c3 = shGetJamesLightPos(D_002D6CB0, D_002D6CA0);
    goto L001844B8;
L00184480:
    c4 = drawEnvGetParamD0();
    c5 = sceVu0CopyVector(D_002D6CB0, c4);
    c6 = drawEnvGetParamE0();
    c7 = sceVu0CopyVector(D_002D6CA0, c6);
L001844B8:
    t2 = D_00E55CD8;
    if (t2 == 0) goto L001844F8;
    c8 = sceVu0CopyVector(D_002D6CB0, D_00E55DA0);
    c9 = sceVu0CopyVector(D_002D6CA0, D_00E55D90);
L001844F8:
    return;
}
