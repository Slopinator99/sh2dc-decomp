extern char D_01148FC0[];
extern float D_0116A560;
float shGetDT();

void fontBarBlink(void) {
    float *p = (float *)&D_01148FC0[0x215A0];
    float v = *p + shGetDT();

    *p = v;
    if (v >= 1.0f) {
        D_0116A560 -= 1.0f;
    }
}
