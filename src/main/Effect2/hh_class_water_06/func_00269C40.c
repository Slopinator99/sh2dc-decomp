/* CFLAGS: -O2,p */
/* Water06_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_water_06.c, beta debug symbols, exact) */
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
    char buf0[0x400]; /* 0x6C0 */
    char buf1[0x480]; /* 0xAC0 */
    char buf2[0x300]; /* 0xF40 */
    char buf3[0x2A0]; /* 0x1240 */
    char buf4[0x2C0]; /* 0x14E0 */
    char buf5[0x360]; /* 0x17A0 */
    char buf6[0x2A0]; /* 0x1B00 */
    char buf7[0x260]; /* 0x1DA0 */
    void *p[8];       /* 0x2000 */
    int n[8];         /* 0x2020 */
} WaterObj;
typedef struct {
    void *p;
    char pad[0x8C];
} WaterTbl;
extern Vec4 D_0120E0E0;
extern WaterTbl D_003A0DE0[];
extern void *D_003A1230;
extern void *D_003A1234;
extern void *D_003A1260;
extern void *D_003A1264;
extern void *D_003A1290;
extern void *D_003A1294;
extern void *D_003A12C0;
extern void *D_003A12C4;
extern void *D_003A12F0;
extern void *D_003A12F4;
extern void *D_003A1320;
extern void *D_003A1324;
extern void *D_003A1350;
extern void *D_003A1354;
extern void *D_003A1380;
extern void *D_003A1384;
void sceVu0CopyVector(Vec4 *dst, Vec4 *src);

int Water06_Object_Initialize(WaterObj *o) {
    Vec4 t;
    unsigned int i;

    o->x14 = 0;
    o->c11 = 0;
    t = D_0120E0E0;
    sceVu0CopyVector(&o->pos, &t);
    o->p[0] = o->buf0;
    o->p[1] = o->buf1;
    o->p[2] = o->buf2;
    o->p[3] = o->buf3;
    o->p[4] = o->buf4;
    o->p[5] = o->buf5;
    o->p[6] = o->buf6;
    o->p[7] = o->buf7;
    for (i = 0; i < 8; i++) {
        o->n[i] = 0;
        D_003A0DE0[i].p = o->p[i];
    }
    D_003A1230 = o->buf0;
    D_003A1260 = o->buf1;
    D_003A1234 = o->buf1;
    D_003A1264 = o->buf2;
    D_003A1290 = o->buf0;
    D_003A12C0 = o->buf3;
    D_003A1294 = o->buf3;
    D_003A12C4 = o->buf4;
    D_003A12F0 = o->buf2;
    D_003A12F4 = o->buf4;
    D_003A1320 = o->buf2;
    D_003A1350 = o->buf5;
    D_003A1324 = o->buf5;
    D_003A1380 = o->buf6;
    D_003A1354 = o->buf6;
    D_003A1384 = o->buf7;
    return 1;
}
