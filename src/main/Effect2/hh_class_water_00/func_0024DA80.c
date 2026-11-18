/* WaveElement_Addition with its static helpers (src/Effect2/hh_class_water_00.c) */
static char *Free_WaveElement_Search(char *a0) {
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

static char *Oldest_WaveElement_Search(char *a0) {
    char *r = 0;
    float m = 0.0f;
    float g;
    unsigned i;

    i = 0;
    while (i < 4) {
        char *p = a0 + i * 84;
        char *q = p + 0x1C;
        if (*(int *)(p + 0x1C) != 0 && m < (g = *(float *)(q + 0x44))) {
            m = g;
            r = q;
        }
        i++;
        asm { nop }
    }
    return r;
}

int func_0024DA80(char *a0, int *src) {
    int *dst;
    int t;
    int n;

    dst = (int *)Free_WaveElement_Search(a0);
    if (dst == 0) {
        dst = (int *)Oldest_WaveElement_Search(a0);
    }
    n = 21;
    do {
        t = *src;
        src++;
        n--;
        *dst = t;
        dst++;
    } while (n > 0);
    return 1;
}
