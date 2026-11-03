/* enMKNGetRepertAttackProbability (src/Enemy/en_mkn.c, beta debug symbols, align) */
typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D3820;

int func_00144AD0();

float func_0015BF70(void) {
    F5 t = D_002D3820;

    return t.f[func_00144AD0()];
}
