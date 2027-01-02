/* titleTimerStep: a name of ours, the original name is not known */
float shGetDT();

void titleTimerStep(float *p, int mode, float lim) {
    if (mode == 1) {
        *p += shGetDT();
        if (!(*p < lim)) {
            *p = shGetDT();
        }
    } else if (*p <= lim) {
        *p += shGetDT();
    }
}
