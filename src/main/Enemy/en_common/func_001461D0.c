/* CFLAGS: -O2,p */
float func_001751B0(float);

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

float func_001461D0(float angle1, float angle2) {
    return fabsf(func_001751B0(angle1 - angle2));
}
