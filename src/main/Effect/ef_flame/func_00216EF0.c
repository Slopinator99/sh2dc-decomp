/* CFLAGS: -O2,p */
/* SetFlameCycleData (src/Effect/ef_flame.c, beta debug symbols, exact) */
#include "Effect/ef_flame.h"
float shRandF(void);


void SetFlameCycleData(unsigned char type, EFCTFlamePlane *c) {
    float sb;
    float hi2;
    float lo2;
    float sa;
    float hi1;
    float lo1;
    float lo0;
    float hi0;
    float d;

    if (type == 0 || type == 1) {
        sa = 160.0f;
        sb = 200.0f;
        hi0 = 1.25f;
        lo0 = 0.85f;
        hi1 = 4.25f;
        lo1 = 2.4f;
        hi2 = 3.85f;
        lo2 = 1.85f;
        c->w_right_ratio = 0.5f;
    } else if (type == 3) {
        sa = 150.0f;
        sb = 50.0f;
        hi0 = 2.35f;
        lo0 = 0.75f;
        hi1 = 7.25f;
        lo1 = 0.7f;
        hi2 = 15.05f;
        lo2 = 0.75f;
        c->w_right_ratio = 0.5f;
    } else {
        sa = 130.0f;
        sb = 100.0f;
        hi0 = 2.35f;
        lo0 = 0.75f;
        hi1 = 3.25f;
        lo1 = 0.7f;
        hi2 = 4.05f;
        lo2 = 0.75f;
        c->w_right_ratio = 0.5f;
    }
    d = hi0 - lo0;
    c->cycle = lo0 + d * shRandF();
    c->width_cycle_param = sa * (lo1 + (hi1 - lo1) * shRandF());
    c->height_cycle_param = sb * (lo2 + (hi2 - lo2) * shRandF());
}
