/* enEDBGetAimingSpeed (src/Enemy/en_edb.c, beta debug symbols, exact) */
typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D3480;

int func_00144AD0();

float func_00152740(void) {
    F5 t = D_002D3480;

    return 0.05235987901687622f * t.f[func_00144AD0()];
}
