typedef struct S {
    char pad[0xA4];
    float fA4;
} S;

float shGetDT(void);

void func_001466F0(S *a0) {
    float v = a0->fA4 - shGetDT();

    a0->fA4 = v;
    if (v < 0.0f) {
        a0->fA4 = 0.0f;
    }
}
