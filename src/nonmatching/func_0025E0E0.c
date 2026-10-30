int func_0025E0E0(float *a0, float f) {
    int i;

    for (i = 0; i < 20; i++) {
        if (f != *a0) {
            return 0;
        }
        a0++;
    }
    return 1;
}
