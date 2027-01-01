/* CFLAGS: -O2,p */
float shAngleRegulate(float);

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

float enCalcAngleDifference(float angle1, float angle2) {
    return fabsf(shAngleRegulate(angle1 - angle2));
}
