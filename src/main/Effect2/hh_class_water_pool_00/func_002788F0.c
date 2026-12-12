/* CFLAGS: -O2,p */
/* Object_Initialize (src/Effect2/hh_class_water_pool_00.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x12];
    unsigned char c12;  /* 0x12 */
    unsigned char c13;  /* 0x13 */
    unsigned char c14;  /* 0x14 */
    unsigned char c15;  /* 0x15 */
    char pad16[2];
    int x18;            /* 0x18 */
    float rot;          /* 0x1C */
} PoolObj;
unsigned int func_0029A248(void);
float func_002A48A8(float x, float y);

int func_002788F0(PoolObj *o) {
    float a;
    float r;

    o->c12 = (unsigned int)(unsigned char)func_0029A248() & 0xF;
    o->c13 = func_0029A248() % 3;
    func_0029A248();
    o->c14 = 0;
    o->x18 = 0;
    a = 0.017453292f * (float)((int)func_0029A248() % 360);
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
    o->rot = r;
    o->c15 = 0;
    return 1;
}
