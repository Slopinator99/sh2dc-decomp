typedef struct S {
    char pad[0xA4];
    float fA4;
} S;

float func_00206960(void);

void func_00146690(S *a0) {
    float v = a0->fA4 + func_00206960();

    a0->fA4 = v;
    if (v > 3.0f) {
        a0->fA4 = 3.0f;
    }
}
