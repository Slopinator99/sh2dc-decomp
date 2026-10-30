typedef struct P {
    char pad[8];
    float f8;
} P;

int func_00128CA0(P **a0, P **a1) {
    P *p = *a0;
    P *q = *a1;
    float x = p->f8;
    float y = q->f8;

    if (y > x) {
        return 1;
    }
    if (y < x) {
        return -1;
    }
    return 0;
}
