/* CFLAGS: -O2,p */
/* WaveArea_Calculator (src/Effect2/hh_class_water_common.c, beta debug symbols, exact) */
typedef struct {
    int enable;         /* 0x00 */
    int area;           /* 0x04 */
    char pad08[0x2C];
    unsigned int cx;    /* 0x34 */
    unsigned int cy;    /* 0x38 */
    float radius;       /* 0x3C */
    float x40;          /* 0x40 */
    float phase;        /* 0x44 */
    float amp;          /* 0x48 */
    float freq;         /* 0x4C */
    float period;       /* 0x50 */
} Wave;
typedef struct {
    char pad0[0x1C];
    float scale;        /* 0x1C */
    unsigned int w;     /* 0x20 */
    unsigned int h;     /* 0x24 */
    char pad28[8];
    float *grid;        /* 0x30 */
} WaveGrid;
float HH_MathWrapper_Sqrtf(float x);
float Wave_Calculator(Wave *w, float t, float scale);

int WaveArea_Calculator(WaveGrid *g, Wave *waves, unsigned int n, int area) {
    unsigned int w = g->w;
    unsigned int h = g->h;
    float s = g->scale;
    float *grid = g->grid;
    unsigned int i;
    Wave *wv;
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
        if (wv->enable != 0 && wv->area == area) {
            r = wv->radius;
            cx = wv->cx;
            cy = wv->cy;
            f = 1.0f - wv->phase / wv->x40;
            lim = wv->period * wv->phase;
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
