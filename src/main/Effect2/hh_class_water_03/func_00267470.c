/* CFLAGS: -O2,p */
/* Water03_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_water_03.c, beta debug symbols, exact) */
typedef struct {
    float v[4];
} Vec4;
typedef struct {
    char pad0[0x11];
    unsigned char c11;  /* 0x11 */
    char pad12[2];
    int x14;            /* 0x14 */
    char pad18[8];
    Vec4 pos;           /* 0x20 */
    char pad30[0xD20];
    char buf0[0x1A0];   /* 0xD50 */
    char buf1[0x2A0];   /* 0xEF0 */
    char buf2[0x280];   /* 0x1190 */
    char buf3[0x4E0];   /* 0x1410 */
    void *p[4];         /* 0x18F0 */
    int n[4];           /* 0x1900 */
} WaterObj;
typedef struct {
    char pad0[0x10];
    char x10[0x28];     /* 0x10 */
    int x38;            /* 0x38 */
} WaterArg;
typedef struct {
    void *p;
    char pad[0x8C];
} WaterTbl;
extern Vec4 D_0120E0A0;
extern WaterTbl D_003A0290[];
extern void *D_003A04A0;
extern void *D_003A04A4;
extern void *D_003A04D0;
extern void *D_003A04D4;
extern void *D_003A0500;
extern void *D_003A0504;
void sceVu0CopyVector(Vec4 *dst, Vec4 *src);
void effectGetPlayerPos(void *p);

int Water03_Object_Initialize(WaterObj *o, WaterArg *a) {
    Vec4 t;
    unsigned int i;

    o->x14 = 0;
    o->c11 = 0;
    t = D_0120E0A0;
    sceVu0CopyVector(&o->pos, &t);
    o->p[0] = o->buf0;
    o->p[1] = o->buf1;
    o->p[2] = o->buf2;
    o->p[3] = o->buf3;
    for (i = 0; i < 4; i++) {
        o->n[i] = 0;
        D_003A0290[i].p = o->p[i];
    }
    D_003A04A0 = o->buf0;
    D_003A04D0 = o->buf1;
    D_003A04A4 = o->buf1;
    D_003A0500 = o->buf2;
    D_003A04D4 = o->buf2;
    D_003A0504 = o->buf3;
    a->x38 = 1;
    effectGetPlayerPos(a->x10);
    return 1;
}
