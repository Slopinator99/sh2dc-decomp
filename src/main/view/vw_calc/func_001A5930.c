void func_00175580(float *, float);
void func_001A5930(float *a0, float a1, float a2) {
    float v[4];
    float d;
    func_00175580(v, a2);
    d = (a0[0] * v[0] + a0[2] * v[2]) - a1;
    if (!(d <= 0.0f)) {
        a0[0] -= d * v[0];
        a0[2] -= d * v[2];
    }
}
