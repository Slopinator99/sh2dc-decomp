/* CFLAGS: -O2,p */
/* SetFlameStartPos (src/Effect/ef_flame.c, beta debug symbols, exact) */
extern unsigned short D_011DD080;
float shSway1f(float lo, float hi);
float shRandF(void);

void SetFlameStartPos(float w, unsigned char type, float *pos) {
    if (type == 0 || type == 1) {
        if (D_011DD080 == 5) {
            pos[0] = shSway1f(10.0f * -w, 10.0f * w);
        } else if (D_011DD080 == 0) {
            pos[0] = 20.0f * (w * -shRandF());
        } else if (D_011DD080 == 3) {
            pos[0] = shSway1f(10.0f * -w, 10.0f * w);
        }
    } else {
        pos[0] = shSway1f(0.2f * -w, 0.2f * w);
    }
}
