/* Init2ndOT (src/Chacter_Draw/vifot/sh_kt_vif1ot2.c, beta debug symbols, exact) */
#include "sh2_types.h"
typedef struct N {
    int p0;
    struct N *next;
    int p8;
    int pC;
} N;


extern N term;

void Init2ndOT(ktVif1Ot2 *a0) {
    unsigned int i;
    unsigned int n = a0->length_2;
    N *p = (N *)a0->top_2;

    for (i = 0; i < n - 1; i++, p++) {
        p->next = p + 1;
    }
    p->next = &term;
}
