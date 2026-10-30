char *func_0024D9A0(char *a0) {
    char *r = 0;
    unsigned i;

    for (i = 0; i < 4; i++) {
        char *p = a0 + i * 84;
        char *q = p + 0x1C;
        if (*(int *)(p + 0x1C) == 0) {
            r = q;
            break;
        }
    }
    return r;
}
