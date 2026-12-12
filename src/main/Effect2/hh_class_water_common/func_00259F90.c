/* CFLAGS: -O2,p */
typedef struct {
    float *src;          /* 0x00 */
    float *dst;          /* 0x04 */
    int mode;            /* 0x08 */
    unsigned int num;    /* 0x0C */
    int sx;              /* 0x10 */
    int sy;              /* 0x14 */
    int bx;              /* 0x18 */
    int by;              /* 0x1C */
    int ix;              /* 0x20 */
    int iy;              /* 0x24 */
} GridLink;

int WaveArea_GridLink_Y_Value_Calculator(GridLink *g) {
    unsigned int i;
    int a;
    int b;
    int dx = 1;
    int dy = 1;
    float v;

    switch (g->mode) {
    case 0:
        dx = g->sx;
        dy = g->sy;
        break;
    case 1:
        break;
    }
    a = g->bx + g->sx * g->ix;
    b = g->by + g->sy * g->iy;
    for (i = 0; i < g->num; i++, a += dx, b += dy) {
        g->src[a] = g->dst[b] = g->src[a] + g->dst[b];
    }
    return 1;
}
