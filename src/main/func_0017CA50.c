extern float D_002D49B8;
extern float D_0064DDEC;

void func_0017CA50(float a0) {
    float lo = D_002D49B8;

    if (!(a0 < lo)) {
        a0 = lo;
    }
    D_0064DDEC = D_0064DDEC * (1.0f + (1.0f / lo) * (a0 - lo));
}
