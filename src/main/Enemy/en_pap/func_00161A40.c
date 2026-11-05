/* enPAPGetRotSpeed (src/Enemy/en_pap.c, beta debug symbols, fill) */
typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D3BE0;
extern int D_0058B338;

int enGetMode();

float enPAPGetRotSpeed(void) {
    F5 t = D_002D3BE0;
    float v = t.f[enGetMode()];

    if (D_0058B338 == 3) {
        v *= 0.5f;
    }
    return 0.02617993950843811f * v;
}
