/* CFLAGS: -O2,p */
/* WaveArea_Calculator (src/Effect2/hh_class_water_common.c, beta debug symbols, exact) */
#include "sh2_types.h"
float HH_MathWrapper_Sqrtf(float x);
float Wave_Calculator(Wave_Element *w, float t, float scale);

int WaveArea_Calculator(WaveArea_Infomeation *g, Wave_Element *waves, unsigned int n, int area) {
    unsigned int w = g->Grid_Index[0];
    unsigned int h = g->Grid_Index[1];
    float s = g->Grid_WH[3];
    float *grid = g->pGrid_Y_Value;
    unsigned int i;
    Wave_Element *wv;
    unsigned int cx;
    unsigned int cy;
    unsigned int x;
    unsigned int y;
    float r;
    float f;
    float lim;
    float yy;
    float d;
    unsigned int dd;

    for (i = 0; i < n; i++) {
        wv = &waves[i];
        if (wv->Enable != 0 && wv->Area == area) {
            r = wv->Max_Distance0;
            cx = wv->Impact_Grid_Index[0];
            cy = wv->Impact_Grid_Index[1];
            f = 1.0f - wv->Timer / wv->Lost_Time;
            lim = wv->Verocity * wv->Timer;
            if (f < 0.0f) {
                f = 0.0f;
            }
            r *= f;
            for (y = 0; y < h; y++) {
                dd = (cy - y) * (cy - y);
                yy = s * (s * (float)dd);
                for (x = 0; x < w; x++) {
                    dd = (cx - x) * (cx - x);
                    d = HH_MathWrapper_Sqrtf(yy + s * (s * (float)dd));
                    if (d <= r && d <= lim) {
                        grid[x + y * w] += Wave_Calculator(wv, d, 1.0f - d / (r < lim ? r : lim));
                    }
                }
            }
        }
    }
    return 0;
}
