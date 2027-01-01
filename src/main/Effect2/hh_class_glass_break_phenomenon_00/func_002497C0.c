/* CFLAGS: -O2,p */
/* Object_Initialize (src/Effect2/hh_class_glass_break_phenomenon_00.c, beta debug symbols) */
typedef struct {
    char pad00[0x14];
    int x14;          /* 0x14 */
    float pitch;      /* 0x18 */
    float x1C;        /* 0x1C */
    float x20;        /* 0x20 */
    float x24;        /* 0x24 */
    char pad28[8];
    float x30;        /* 0x30 */
    float len;        /* 0x34 */
    int x38;          /* 0x38 */
    short x3C;        /* 0x3C */
} GlassObj;
typedef struct {
    char pad00[0x20];
    float dir[4];     /* 0x20 */
} GlassElem;
float func_002BDC20(float *a, float *b);    /* inner product */
float HH_MathWrapper_Sqrtf(float x);               /* sqrt */
float func_002A4680(float x);               /* asin */
void func_002BDE38(float *dst, float *src); /* copy vector */
void func_002BDC48(float *dst, float *src); /* normalize */
extern float D_0039AC60[4];
extern float D_0039AC70[4];

int func_002497C0(GlassObj *o, GlassElem *e) {
    float *dir;
    float v[4];
    float d;
    float d2;
    float len;

    o->x14 = 0;
    o->x38 = 0;
    o->x3C = 0;
    dir = e->dir;
    len = HH_MathWrapper_Sqrtf(func_002BDC20(dir, dir));
    o->len = len;
    o->pitch = func_002A4680(dir[1] / len);
    {
        float t = 4.0f;
        t *= o->pitch;
        o->x1C = t;
        if (o->x1C < 0.0f) {
            o->x1C = -o->x1C;
        }
    }
    o->x20 = 0.95f * o->pitch;
    o->x24 = 0.39269909f;
    func_002BDE38(v, dir);
    v[1] = 0.0f;
    func_002BDC48(v, v);
    d = func_002BDC20(v, D_0039AC70);
    d2 = func_002BDC20(v, D_0039AC60);
    o->x30 = d;
    if (d2 < 1.5707964f) {
        o->x30 = -o->x30;
    }
    return 1;
}
