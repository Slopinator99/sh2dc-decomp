/* CFLAGS: -O2,p */
typedef struct {
    char pad0[0x44];
    float phase;   /* 0x44 */
    float amp;     /* 0x48 */
    float freq;    /* 0x4C */
    float period;  /* 0x50 */
} Wave;
float func_002A48A8(float x, float y);
float HH_MathWrapper_Sinf(float a);

float Wave_Calculator(Wave *w, float t, float scale) {
    float a;
    float r;

    a = w->freq * (w->phase + t / w->period);
    if (a > 0.0f) {
        r = func_002A48A8(a, 6.2831855f);
        if (r > 3.1415927f) {
            r -= 6.2831855f;
        }
    } else {
        r = func_002A48A8(a, -6.2831855f);
        if (r < -3.1415927f) {
            r += 6.2831855f;
        }
    }
    return scale * w->amp * HH_MathWrapper_Sinf(r);
}
