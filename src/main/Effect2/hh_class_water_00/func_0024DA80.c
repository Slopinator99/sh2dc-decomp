/* CFLAGS: -O2,p */
/* WaveElement_Addition (func_0024DA80) with its static helpers, and func_0024DB10 (Object_Initialize, a name shared
 * with the other water classes) which keeps its argument in $t0 across WaveElement_Addition, now static too
 * (src/Effect2/hh_class_water_00.c). */
static char *Free_WaveElement_Search(char *a0) {
    char *r = 0;
    unsigned i;

    for (i = 0; i < 4; i++) {
        char *p = a0 + i * 84;
        char *q = p + 0x1C;
        if (*(int *)(p + 0x1C) == 0) {
            r = q;
            break;
        }
    }
    return r;
}

static char *Oldest_WaveElement_Search(char *a0) {
    char *r = 0;
    float m = 0.0f;
    float g;
    unsigned i;

    i = 0;
    while (i < 4) {
        char *p = a0 + i * 84;
        char *q = p + 0x1C;
        if (*(int *)(p + 0x1C) != 0 && m < (g = *(float *)(q + 0x44))) {
            m = g;
            r = q;
        }
        i++;
        asm { nop }
    }
    return r;
}

static int func_0024DA80(char *a0, int *src) {
    int *dst;
    int t;
    int n;

    dst = (int *)Free_WaveElement_Search(a0);
    if (dst == 0) {
        dst = (int *)Oldest_WaveElement_Search(a0);
    }
    n = 21;
    do {
        t = *src;
        src++;
        n--;
        *dst = t;
        dst++;
    } while (n > 0);
    return 1;
}

typedef struct {
    int type;
    char pad4[0x30];
    int a;
    int b;
    float c;
    float d;
    float pad44;
    float e;
    float f;
    float g;
} WaveParam;

int func_0024DB10(char *obj) {
    WaveParam w0;
    WaveParam w1;
    WaveParam w2;

    *(int *)(obj + 0x14) = 0;
    *(char *)(obj + 0x11) = 0;
    w0.type = 1;
    w0.a = 0x18;
    w0.b = 0x18;
    w0.c = 1800.0f;
    w0.d = 15.0f;
    w0.e = 50.0f;
    w0.f = 9.42477798461914f;
    w0.g = 400.0f;
    func_0024DA80(obj, &w0.type);
    w1.type = 1;
    w1.a = 0x26;
    w1.b = 0x26;
    w1.c = 1200.0f;
    w1.d = 12.0f;
    w1.e = 40.0f;
    w1.f = 10.681414604187012f;
    w1.g = 500.0f;
    func_0024DA80(obj, &w1.type);
    w2.type = 1;
    w2.a = 0xA;
    w2.b = 0x26;
    w2.c = 1500.0f;
    w2.d = 12.0f;
    w2.e = 50.0f;
    w2.f = 15.707962989807129f;
    w2.g = 300.0f;
    func_0024DA80(obj, &w2.type);
    return 1;
}
