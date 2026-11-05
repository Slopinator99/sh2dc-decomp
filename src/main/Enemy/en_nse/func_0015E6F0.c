/* enNSEGetRotSpeed (src/Enemy/en_nse.c, beta debug symbols, fill) */
typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D3A20;
extern int D_0058B338;

int enGetMode();

float enNSEGetRotSpeed(void) {
    F5 t = D_002D3A20;
    float v = t.f[enGetMode()];

    if (D_0058B338 == 3) {
        v *= 0.5f;
    }
    return 0.05235987901687622f * v;
}
