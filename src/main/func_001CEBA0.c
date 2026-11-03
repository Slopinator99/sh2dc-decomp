float shGetDT();

void func_001CEBA0(float *p, int mode, float lim) {
    if (mode == 1) {
        *p += shGetDT();
        if (!(*p < lim)) {
            *p = shGetDT();
        }
    } else if (*p <= lim) {
        *p += shGetDT();
    }
}
