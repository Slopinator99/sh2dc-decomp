typedef struct S {
    int p0;
    float f4;
} S;

int func_00128C40(S **a0, S **a1) {
    S *p = *a0;
    S *q = *a1;
    float y = q->f4;
    float x = p->f4;

    if (x < y) {
        return 1;
    }
    if (x > y) {
        return -1;
    }
    return 0;
}
