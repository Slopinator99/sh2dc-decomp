int func_0013E650(char *a0, unsigned short a1) {
    int r = 1;
    int i;

    for (i = 0; i < a1; i++) {
        if (*(float *)(i * 0x60 + (int)a0 + 0x14) < 0.0f) {
            r = 0;
            break;
        }
    }
    return r;
}
