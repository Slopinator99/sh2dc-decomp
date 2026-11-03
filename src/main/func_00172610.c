/* fogSetProjection (src/Fog/fog.c, beta debug symbols, exact) */
extern float D_005BA3D4;
extern float D_005BA3D0;
extern float D_002D4788;
extern float D_002D4768;
extern float D_002D47CC;

void fogSetProjection(float a) {
    float t;
    D_005BA3D4 = a;
    t = D_005BA3D0 * a;
    D_002D4788 = t;
    D_002D4768 = t;
    D_002D47CC = a;
}
