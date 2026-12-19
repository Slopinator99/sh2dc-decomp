float func_00175220(float, float);
float func_00175440(float);
float func_001754F0(float);
void func_001A0C20(float *out, float *a, float *b, float s0, float s1, float ang) {
    float d = func_00175220(a[2] - b[2], a[0] - b[0]);
    float x = s0 * func_00175440(d) + s1 * func_00175440(ang);
    float z = s0 * func_001754F0(d) + s1 * func_001754F0(ang);
    out[0] = a[0] + x;
    out[2] = a[2] + z;
}
