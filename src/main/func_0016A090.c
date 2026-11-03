/* enSCUGetRepertAttackProbability (src/Enemy/en_scu.c, beta debug symbols, align) */
typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D4480;

int func_00144AD0();

float func_0016A090(void) {
    F5 t = D_002D4480;

    return t.f[func_00144AD0()];
}
