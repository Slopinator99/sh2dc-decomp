/* CFLAGS: -O1,p */
/* CompareByIntensity (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
typedef struct S {
    int p0;
    float f4;
} S;

int CompareByIntensity(S **a0, S **a1) {
    float y;
    S *p = *a0;
    S *q = *a1;
    float x = p->f4;
    y = q->f4;

    if (x < y) {
        return 1;
    }
    if (x > y) {
        return -1;
    }
    return 0;
}
