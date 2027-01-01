typedef int u128 __attribute__((mode(TI)));
typedef struct { float x, y, z, w; } V4;
extern int D_01101BA4;
float shSinF(float);
float shCosF(float);
void vcSetFirstCamWork(V4 *, int, float);
void vcSetCameraUseWarp(float *a0, float a) {
    V4 v;
    V4 t;
    *(u128 *)&t = 0;
    t.y = a;
    v.x = a0[0] - 795.0f * shSinF(a);
    v.y = -900.0f + a0[1];
    v.z = a0[2] - 795.0f * shCosF(a);
    v.w = 1.0f;
    vcSetFirstCamWork(&v, (D_01101BA4 >> 2) & 1, a);
    D_01101BA4 &= ~4;
}
