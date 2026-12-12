/* CFLAGS: -O2,p */
/* SetFlameCycleData (src/Effect/ef_flame.c, beta debug symbols, exact) */
typedef struct {
    char pad0[4];
    float a; /* 0x04 */
    float b; /* 0x08 */
    float c; /* 0x0C */
    char pad10[0x50];
    float d; /* 0x60 */
} CycleData;
float shRandF(void);


void SetFlameCycleData(unsigned char type, CycleData *c) {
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
        c->d = 0.5f;
    } else if (type == 3) {
        sa = 150.0f;
        sb = 50.0f;
        hi0 = 2.35f;
        lo0 = 0.75f;
        hi1 = 7.25f;
        lo1 = 0.7f;
        hi2 = 15.05f;
        lo2 = 0.75f;
        c->d = 0.5f;
    } else {
        sa = 130.0f;
        sb = 100.0f;
        hi0 = 2.35f;
        lo0 = 0.75f;
        hi1 = 3.25f;
        lo1 = 0.7f;
        hi2 = 4.05f;
        lo2 = 0.75f;
        c->d = 0.5f;
    }
    d = hi0 - lo0;
    c->a = lo0 + d * shRandF();
    c->b = sa * (lo1 + (hi1 - lo1) * shRandF());
    c->c = sb * (lo2 + (hi2 - lo2) * shRandF());
}
