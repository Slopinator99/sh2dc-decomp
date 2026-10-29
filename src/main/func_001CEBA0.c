float func_00206960();

void func_001CEBA0(float *p, int mode, float lim) {
    if (mode == 1) {
        *p += func_00206960();
        if (!(*p < lim)) {
            *p = func_00206960();
        }
    } else if (*p <= lim) {
        *p += func_00206960();
    }
}
