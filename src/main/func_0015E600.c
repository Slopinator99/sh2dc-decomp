/* enNSEGetAttackRate: a name of ours, the original name is not known */
typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D39E0;

int enGetMode();

float enNSEGetAttackRate(void) {
    F5 t = D_002D39E0;

    return t.f[enGetMode()];
}
