/* CFLAGS: -O2,p */
/* HH_Class_GlassPiece_00 (src/Effect2/hh_class_glass_piece_00.c, beta debug symbols) */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    int enable;         /* 0x00 */
    char pad04[0xC];
    int step;           /* 0x10 */
    char pad14[8];
    float time;         /* 0x1C */
    Vec4 x20;           /* 0x20 */
} GlassObj;
typedef struct {
    char pad00[0x10];
    Vec4 pos;           /* 0x10 */
    Vec4 vel;           /* 0x20 */
    float x30;          /* 0x30 */
    int pad34;
    int x38;            /* 0x38 */
} GlassElem;
int GlassPiece00_Initialize(GlassObj *o, GlassElem *e);       /* Object_Initialize */
void GlassPiece00_CalcLocation(GlassObj *o, float t, GlassElem *e, Vec4 *out);
void GlassPiece00_Object_Draw(GlassObj *o, GlassElem *e, Vec4 *p);    /* Object_Draw */
void sceVu0SubVector(Vec4 *d, Vec4 *a, Vec4 *b);     /* sub */
void sceVu0AddVector(Vec4 *d, Vec4 *a, Vec4 *b);     /* add */
void sceVu0MulVector(Vec4 *d, Vec4 *a, Vec4 *b);     /* mul */
float sceVu0InnerProduct(Vec4 *a, Vec4 *b);             /* dot */
void sceVu0Normalize(Vec4 *d, Vec4 *s);
void sceVu0CopyVector(Vec4 *d, Vec4 *s);              /* copy */
float HH_MathWrapper_Sqrtf(float f);                      /* HH_MathWrapper_Sqrtf */
extern Vec4 D_0039AC80;
extern Vec4 D_0039AC90;
extern Vec4 D_011F65B0;

unsigned int HH_Class_GlassPiece_00(void *pBlock, GlassElem *pE) {
    unsigned int r = 1;
    GlassObj *o = pBlock;
    Vec4 *pv;
    Vec4 *pd;
    float *py;
    float *by;
    float k;
    Vec4 p;
    Vec4 q;
    Vec4 a;
    Vec4 b;
    Vec4 c;
    Vec4 s;
    Vec4 e;

    switch (o->step) {
    case 0:
        GlassPiece00_Initialize(o, pE);
        o->step++;
        break;
    case 1:
        pv = &pE->pos;
        pd = &pE->vel;
        GlassPiece00_CalcLocation(o, o->time, pE, &p);
        py = &p.v[1];
        if (!(*py + pv->v[1] <= 0.0f)) {
            GlassPiece00_CalcLocation(o, o->time - 0.033333335f, pE, &q);
            sceVu0SubVector(&q, &p, &q);
            if (!(sceVu0InnerProduct(&q, &q) <= 625.0f)) {
                sceVu0AddVector(pv, pv, &p);
                pv->v[1] = 0.0f;
                sceVu0MulVector(&a, &q, &D_0039AC80);
                sceVu0Normalize(&b, &a);
                by = &b.v[1];
                k = *by;
                *by = 0.0f;
                k /= HH_MathWrapper_Sqrtf(sceVu0InnerProduct(&b, &b));
                sceVu0CopyVector(&c, &o->x20);
                c.v[1] = 0.0f;
                c.v[3] = 0.0f;
                pd->v[1] = k * HH_MathWrapper_Sqrtf(sceVu0InnerProduct(&c, &c));
                sceVu0MulVector(pd, pd, &D_0039AC90);
                e = D_011F65B0;
                sceVu0CopyVector(&p, &e);
                pE->x38 = 1;
                pE->x30 += o->time;
                o->step = 0;
            } else {
                *py = -pv->v[1];
                o->step = 2;
            }
        }
        GlassPiece00_Object_Draw(o, pE, &p);
        o->time += 0.033333335f;
        break;
    case 2:
        GlassPiece00_CalcLocation(o, o->time, pE, &s);
        s.v[1] = -pE->pos.v[1];
        GlassPiece00_Object_Draw(o, pE, &s);
        break;
    case 3:
    default:
        o->enable = 0;
        r = 0;
        break;
    }
    return r;
}
