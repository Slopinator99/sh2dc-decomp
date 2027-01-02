/* CFLAGS: -O2,p */
/* Water08_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_water_08.c, beta debug symbols, exact) */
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
    char buf0[0x100]; /* 0x6C0 */
    char buf1[0x240]; /* 0x7C0 */
    char buf2[0x3F0]; /* 0xA00 */
    char buf3[0x160]; /* 0xDF0 */
    char buf4[0x240]; /* 0xF50 */
    char buf5[0x378]; /* 0x1190 */
    char buf6[0x1A4]; /* 0x1508 */
    void *p[7];       /* 0x16AC */
    int n[7];         /* 0x16C8 */
} WaterObj;
typedef struct {
    void *p;
    char pad[0x8C];
} WaterTbl;
extern Vec4 D_0120E120;
extern WaterTbl D_003A1C20[];
extern void *D_003A1FE0;
extern void *D_003A1FE4;
extern void *D_003A2010;
extern void *D_003A2014;
extern void *D_003A2040;
extern void *D_003A2044;
extern void *D_003A2070;
extern void *D_003A2074;
extern void *D_003A20A0;
extern void *D_003A20A4;
extern void *D_003A20D0;
extern void *D_003A20D4;
extern void *D_003A2100;
extern void *D_003A2104;
void sceVu0CopyVector(Vec4 *dst, Vec4 *src);

int Water08_Object_Initialize(WaterObj *o) {
    Vec4 t;
    unsigned int i;

    o->x14 = 0;
    o->c11 = 0;
    t = D_0120E120;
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
        D_003A1C20[i].p = o->p[i];
    }
    D_003A1FE0 = o->buf0;
    D_003A1FE4 = o->buf1;
    D_003A2010 = o->buf0;
    D_003A2014 = o->buf5;
    D_003A2040 = o->buf1;
    D_003A2070 = o->buf2;
    D_003A2044 = o->buf2;
    D_003A2074 = o->buf3;
    D_003A20A0 = o->buf2;
    D_003A20D0 = o->buf4;
    D_003A20A4 = o->buf4;
    D_003A2100 = o->buf5;
    D_003A20D4 = o->buf5;
    D_003A2104 = o->buf6;
    return 1;
}
