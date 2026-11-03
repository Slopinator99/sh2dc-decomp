/* enREDGetRotSpeed (src/Enemy/en_red.c, beta debug symbols, align) */
typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D3E10;

int func_00144AD0();

float func_00165210(void) {
    F5 t = D_002D3E10;

    return 0.05235987901687622f * t.f[func_00144AD0()];
}
