/* sh2gfw_Set_DepthFogFAFB (src/GFW/sh2_set_drawenv.c, beta debug symbols, exact) */
extern float D_002D6E10;
extern float D_002D6E14;
extern float D_002D6E18;
extern float D_002D6E1C;

void sh2gfw_Set_DepthFog(float, float, float, float);

void sh2gfw_Set_DepthFogFAFB(void) {
    float d = D_002D6E1C;
    float c = D_002D6E18;
    float b = D_002D6E14;
    float a = D_002D6E10;

    sh2gfw_Set_DepthFog(a, b, c, d);
}
