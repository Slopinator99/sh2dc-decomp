/* check_value (src/Chacter/m3_boat.c, beta debug symbols, exact) */
int func_0025E0E0(float *a0, float f) {
    int i;

    i = 0;
    while (20 > i) {
        if (f != *a0) {
            return 0;
        }
        i++;
        a0++;
    }
    return 1;
}
