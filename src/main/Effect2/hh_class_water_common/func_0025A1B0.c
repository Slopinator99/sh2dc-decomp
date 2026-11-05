/* WaveElement_Free_Search (src/Effect2/hh_class_water_common.c, beta debug symbols, exact) */
char *WaveElement_Free_Search(char *a0, unsigned a1) {
    char *r = 0;
    unsigned i;

    for (i = 0; i < a1; i++) {
        char *p = a0 + i * 84;
        if (*(int *)p == 0) {
            r = p;
            break;
        }
    }
    return r;
}
