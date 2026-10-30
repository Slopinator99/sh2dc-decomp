typedef struct S {
    char pad[5];
    unsigned char b5;
    char pad2[6];
    float *pC;
} S;

float *func_00128100(S *a0, float *a1) {
    int n = a0->b5;
    int i;

    for (i = 0; i < n; i++) {
        a1[i] = a0->pC[i];
    }
    return a1;
}
