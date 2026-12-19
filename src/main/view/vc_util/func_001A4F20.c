typedef int u128 __attribute__((mode(TI)));
typedef struct { float x, y, z, w; } V4;
extern int D_01101BA4;
float func_00175440(float);
float func_001754F0(float);
void func_0019CB00(V4 *, int, float);
void func_001A4F20(float *a0, float a) {
    V4 v;
    V4 t;
    *(u128 *)&t = 0;
    t.y = a;
    v.x = a0[0] - 795.0f * func_00175440(a);
    v.y = -900.0f + a0[1];
    v.z = a0[2] - 795.0f * func_001754F0(a);
    v.w = 1.0f;
    func_0019CB00(&v, (D_01101BA4 >> 2) & 1, a);
    D_01101BA4 &= ~4;
}
