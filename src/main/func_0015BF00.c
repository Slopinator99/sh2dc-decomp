/* enMKNGetAttackRate: a name of ours, the original name is not known */
typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D3800;

int BgIsOut(int);
int enGetMode();

float enMKNGetAttackRate(void) {
    F5 t = D_002D3800;

    if (BgIsOut(0) != 0) {
        return 1.0f;
    }
    return t.f[enGetMode()];
}
