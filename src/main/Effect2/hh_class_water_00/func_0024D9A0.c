/* Free_WaveElement_Search (src/Effect2/hh_class_water_00.c, beta debug symbols, exact) */
char *Free_WaveElement_Search(char *a0) {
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
