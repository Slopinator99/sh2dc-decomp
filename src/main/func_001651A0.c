/* enREDGetFeelRange (src/Enemy/en_red.c, beta debug symbols, align) */
typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D3DF0;
extern int D_0058B338;

int enGetMode();

float enREDGetFeelRange(void) {
    F5 t = D_002D3DF0;
    float v = t.f[enGetMode()];

    if (D_0058B338 == 3) {
        v *= 0.75f;
    }
    return v;
}
