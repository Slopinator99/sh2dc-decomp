/* player_close_to_value: the original name is static and used in several files, so the file stands in front of it */
/* close_to_value (src/Chacter/m3_play.c, beta debug symbols, exact) */
void player_close_to_value(float *a0, float target, float step) {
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
