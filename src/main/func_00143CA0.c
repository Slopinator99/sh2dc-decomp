typedef struct F5 {
    float f[5];
} F5;

typedef struct S {
    char pad[3];
    char b3;
} S;

extern F5 D_002D2D70;

int func_00144AD0();

float func_00143CA0(S *a0) {
    F5 t = D_002D2D70;
    float v = t.f[func_00144AD0()];

    if (a0->b3 == 2) {
        v *= 1.5f;
    }
    return 500.0f * v;
}
