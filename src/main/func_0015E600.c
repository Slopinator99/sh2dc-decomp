typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D39E0;

int func_00144AD0();

float func_0015E600(void) {
    F5 t = D_002D39E0;

    return t.f[func_00144AD0()];
}
