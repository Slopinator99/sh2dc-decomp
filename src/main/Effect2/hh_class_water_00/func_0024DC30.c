/* CFLAGS: -O2,p */
/* Object_Motion_00 (src/Effect2/hh_class_water_00.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x18];
    unsigned int cur;          /* 0x18 */
    char pad1C[0x150];
    float grid[2][48 * 48];    /* 0x16C */
} RippleObj;
extern float D_0039B180;
extern float D_0039B188;

int func_0024DC30(RippleObj *o) {
    float *c = o->grid[o->cur];
    float *p = o->grid[o->cur ^ 1];
    unsigned int x;
    unsigned int y;
    float v;

    for (y = 1; y < 47; y++) {
        for (x = 1; x < 47; x++) {
            v = c[y * 48 + x - 1] + c[y * 48 + x + 1];
            v = (v + c[(y - 1) * 48 + x] + c[(y + 1) * 48 + x]) / D_0039B180 - p[y * 48 + x];
            v -= v / D_0039B188;
            p[y * 48 + x] = v;
        }
    }
    return 0;
}
