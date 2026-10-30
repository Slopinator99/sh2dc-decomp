typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D4600;

int func_00144AD0();

float func_0016D440(void) {
    F5 t = D_002D4600;

    return 1250.0f * t.f[func_00144AD0()];
}
