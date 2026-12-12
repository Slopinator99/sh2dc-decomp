/* CFLAGS: -O2,p */
/* SetFlameTransParam (src/Effect/ef_flame.c, beta debug symbols, exact) */
extern unsigned short D_011DD080;
float shSway1f(float lo, float hi);
float shRandF(void);

void SetFlameTransParam(float w, float h, unsigned char type, float *p) {
    if (type == 0 || type == 1) {
        if (D_011DD080 == 5) {
            p[0] = shSway1f(15.5f * -w, 15.5f * w);
        } else if (D_011DD080 == 0) {
            p[0] = 30.5f * (-w * shRandF());
        } else if (D_011DD080 == 4) {
            p[0] = 30.5f * (-w * shRandF());
        } else if (D_011DD080 == 3) {
            p[0] = shSway1f(15.5f * -w, 15.5f * w);
        }
        p[1] = -(100.5f * h) * shRandF();
        p[2] = shSway1f(-25.0f, 25.0f);
    } else {
        p[0] = shSway1f(0.4f * -w, 0.4f * w);
    }
}
