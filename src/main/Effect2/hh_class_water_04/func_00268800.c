/* CFLAGS: -O2,p */
/* Water04_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_water_04.c, beta debug symbols, exact) */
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
    char buf0[0x260]; /* 0xD50 */
    char buf1[0x150]; /* 0xFB0 */
    char buf2[0x260]; /* 0x1100 */
    char buf3[0x280]; /* 0x1360 */
    char buf4[0x1C8]; /* 0x15E0 */
    char buf5[0x1E0]; /* 0x17A8 */
    char buf6[0xF0]; /* 0x1988 */
    void *p[7];       /* 0x1A78 */
    int n[7];         /* 0x1A94 */
} WaterObj;
typedef struct {
    void *p;
    char pad[0x8C];
} WaterTbl;
extern Vec4 D_0120E0C0;
extern WaterTbl D_003A0700[];
extern void *D_003A0AC0;
extern void *D_003A0AC4;
extern void *D_003A0AF0;
extern void *D_003A0AF4;
extern void *D_003A0B20;
extern void *D_003A0B24;
extern void *D_003A0B50;
extern void *D_003A0B54;
extern void *D_003A0B80;
extern void *D_003A0B84;
extern void *D_003A0BB0;
extern void *D_003A0BB4;
void sceVu0CopyVector(Vec4 *dst, Vec4 *src);

int Water04_Object_Initialize(WaterObj *o) {
    Vec4 t;
    unsigned int i;

    o->x14 = 0;
    o->c11 = 0;
    t = D_0120E0C0;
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
        D_003A0700[i].p = o->p[i];
    }
    D_003A0AC0 = o->buf0;
    D_003A0AF0 = o->buf1;
    D_003A0AC4 = o->buf1;
    D_003A0B20 = o->buf2;
    D_003A0AF4 = o->buf2;
    D_003A0B24 = o->buf3;
    D_003A0B50 = o->buf1;
    D_003A0B80 = o->buf4;
    D_003A0B54 = o->buf4;
    D_003A0BB0 = o->buf5;
    D_003A0B84 = o->buf5;
    D_003A0BB4 = o->buf6;
    return 1;
}
