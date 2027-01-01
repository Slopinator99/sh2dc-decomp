/* CFLAGS: -O2,p */
#include "sh2_types.h"
float fmodf(float x, float y);
float HH_MathWrapper_Sinf(float a);

float Wave_Calculator(Wave_Element *w, float t, float scale) {
    float a;
    float r;

    a = w->Omega * (w->Timer + t / w->Verocity);
    if (a > 0.0f) {
        r = fmodf(a, 6.2831855f);
        if (r > 3.1415927f) {
            r -= 6.2831855f;
        }
    } else {
        r = fmodf(a, -6.2831855f);
        if (r < -3.1415927f) {
            r += 6.2831855f;
        }
    }
    return scale * w->Arrival * HH_MathWrapper_Sinf(r);
}
