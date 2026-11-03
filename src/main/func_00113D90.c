/* close_to_value (src/Chacter/m3_play.c, beta debug symbols, exact) */
void func_00113D90(float *a0, float target, float step) {
    float v = *a0;

    if (v == target) {
        return;
    }
    if (v > target) {
        v -= step;
        *a0 = v;
        if (v < target) {
            *a0 = target;
        }
    } else {
        v += step;
        *a0 = v;
        if (v > target) {
            *a0 = target;
        }
    }
}
