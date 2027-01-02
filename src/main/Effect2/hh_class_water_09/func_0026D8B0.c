/* CFLAGS: -O2,p */
/* Water09_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_water_09.c, beta debug symbols); called by address from HH_Class_Water_09 */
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
    char pad30[0x690];
    char buf0[0x320];   /* 0x6C0 */
    char buf1[0x280];   /* 0x9E0 */
    char buf2[0x1E0];   /* 0xC60 */
    void *p[3];         /* 0xE40 */
    int n[3];           /* 0xE4C */
} WaterObj;
typedef struct {
    void *p;
    char pad[0x8C];
} WaterTbl;
extern Vec4 D_0120E140;
extern WaterTbl D_003A22B0[];
extern void *D_003A2430;
extern void *D_003A2434;
extern void *D_003A2460;
extern void *D_003A2464;
void sceVu0CopyVector(Vec4 *dst, Vec4 *src);

int Water09_Object_Initialize(WaterObj *o) {
    Vec4 t;
    unsigned int i;

    o->x14 = 0;
    o->c11 = 0;
    t = D_0120E140;
    sceVu0CopyVector(&o->pos, &t);
    o->p[0] = o->buf0;
    o->p[1] = o->buf1;
    o->p[2] = o->buf2;
    for (i = 0; i < 3; i++) {
        o->n[i] = 0;
        D_003A22B0[i].p = o->p[i];
    }
    D_003A2430 = o->buf0;
    D_003A2460 = o->buf1;
    D_003A2434 = o->buf1;
    D_003A2464 = o->buf2;
    return 1;
}
