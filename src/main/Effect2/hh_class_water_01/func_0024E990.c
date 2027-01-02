/* CFLAGS: -O2,p */
/* Water01_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_water_01.c, beta debug symbols, exact) */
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
    char buf0[0x364];   /* 0x6C0 */
    char buf1[0x2BC];   /* 0xA24 */
    char buf2[0x1DC];   /* 0xCE0 */
    char buf3[0x16C];   /* 0xEBC */
    char buf4[0x364];   /* 0x1028 */
    void *p[5];         /* 0x138C */
    int n[5];           /* 0x13A0 */
} WaterObj;
typedef struct {
    void *p;
    char pad[0x8C];
} WaterTbl;
extern Vec4 D_011F65C0;
extern WaterTbl D_0039B2B0[];
extern void *D_0039B550;
extern void *D_0039B554;
extern void *D_0039B580;
extern void *D_0039B584;
extern void *D_0039B5B0;
extern void *D_0039B5B4;
extern void *D_0039B5E0;
extern void *D_0039B5E4;
void sceVu0CopyVector(Vec4 *dst, Vec4 *src);

int Water01_Object_Initialize(WaterObj *o) {
    Vec4 t;
    unsigned int i;

    o->x14 = 0;
    o->c11 = 0;
    t = D_011F65C0;
    sceVu0CopyVector(&o->pos, &t);
    o->p[0] = o->buf0;
    o->p[1] = o->buf1;
    o->p[2] = o->buf2;
    o->p[3] = o->buf3;
    o->p[4] = o->buf4;
    for (i = 0; i < 5; i++) {
        o->n[i] = 0;
        D_0039B2B0[i].p = o->p[i];
    }
    D_0039B550 = o->buf0;
    D_0039B580 = o->buf1;
    D_0039B554 = o->buf1;
    D_0039B5B0 = o->buf2;
    D_0039B584 = o->buf2;
    D_0039B5E0 = o->buf3;
    D_0039B5B4 = o->buf3;
    D_0039B5E4 = o->buf4;
    return 1;
}
