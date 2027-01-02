/* CFLAGS: -O2,p */
/* Water07_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_water_07.c, beta debug symbols, exact) */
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
    char buf0[0x640]; /* 0xD50 */
    char buf1[0x300]; /* 0x1390 */
    char buf2[0x150]; /* 0x1690 */
    char buf3[0x380]; /* 0x17E0 */
    char buf4[0x150]; /* 0x1B60 */
    char buf5[0x428]; /* 0x1CB0 */
    char buf6[0x1E0]; /* 0x20D8 */
    void *p[7];       /* 0x22B8 */
    int n[7];         /* 0x22D4 */
} WaterObj;
typedef struct {
    void *p;
    char pad[0x8C];
} WaterTbl;
extern Vec4 D_0120E100;
extern WaterTbl D_003A1570[];
extern void *D_003A1930;
extern void *D_003A1934;
extern void *D_003A1960;
extern void *D_003A1964;
extern void *D_003A1990;
extern void *D_003A1994;
extern void *D_003A19C0;
extern void *D_003A19C4;
extern void *D_003A19F0;
extern void *D_003A19F4;
extern void *D_003A1A20;
extern void *D_003A1A24;
void sceVu0CopyVector(Vec4 *dst, Vec4 *src);

int Water07_Object_Initialize(WaterObj *o) {
    Vec4 t;
    unsigned int i;

    o->x14 = 0;
    o->c11 = 0;
    t = D_0120E100;
    sceVu0CopyVector(&o->pos, &t);
    o->p[0] = o->buf0;
    o->p[1] = o->buf1;
    o->p[2] = o->buf2;
    o->p[3] = o->buf3;
    o->p[4] = o->buf4;
    o->p[5] = o->buf5;
    o->p[6] = o->buf6;
    for (i = 0; i < 7; i++) {
        o->n[i] = 0;
        D_003A1570[i].p = o->p[i];
    }
    D_003A1930 = o->buf0;
    D_003A1960 = o->buf1;
    D_003A1934 = o->buf1;
    D_003A1990 = o->buf2;
    D_003A1964 = o->buf2;
    D_003A19C0 = o->buf3;
    D_003A1994 = o->buf3;
    D_003A19F0 = o->buf4;
    D_003A19C4 = o->buf4;
    D_003A19F4 = o->buf5;
    D_003A1A20 = o->buf3;
    D_003A1A24 = o->buf6;
    return 1;
}
