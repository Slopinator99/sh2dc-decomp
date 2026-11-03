/* CFLAGS: -O1,p */
/* CompareByInfluence (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
typedef struct P {
    char pad[8];
    float f8;
} P;

int CompareByInfluence(P **a0, P **a1) {
    float y;
    P *p = *a0;
    float x;
    P *q = *a1;
    x = p->f8;
    y = q->f8;

    if (x < y) {
        return 1;
    }
    if (x > y) {
        return -1;
    }
    return 0;
}
