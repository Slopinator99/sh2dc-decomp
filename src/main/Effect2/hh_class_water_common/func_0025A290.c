/* waveElementStore: a name of ours, the original name is not known */
/* WaveElement_Addition with its static helpers (src/Effect2/hh_class_water_common.c) */
#include "sh2_types.h"
static char *WaveElement_Free_Search(char *a0, unsigned a1) {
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

static char *WaveElement_Oldest_Search(char *a0, unsigned a1) {
    char *r = 0;
    float m = 0.0f;
    float g;
    unsigned i;

    i = 0;
    while (i < a1) {
        char *p = a0 + i * 84;
        if (*(int *)p != 0 && m < (g = ((Wave_Element *)p)->Timer)) {
            m = g;
            r = p;
        }
        i++;
        asm { nop }
    }
    return r;
}

int waveElementStore(char *a0, unsigned a1, int *src) {
    int *dst;
    int t;
    int n;

    dst = (int *)WaveElement_Free_Search(a0, a1);
    if (dst == 0) {
        dst = (int *)WaveElement_Oldest_Search(a0, a1);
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
