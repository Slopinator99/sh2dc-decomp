/* CFLAGS: -O2,p */
/* HH_Class_Plural_Phenomenon_00 (src/Effect2/hh_class_plural_phenomenon_00.c, beta debug symbols) */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    int enable;         /* 0x00 */
    char pad04[0xC];
    int step;           /* 0x10 */
    float timer;        /* 0x14 */
} PluralObj;
typedef struct {
    Vec4 v[3];
} Vec4x3;
typedef struct {
    char pad00[0x10];
    Vec4x3 pos;         /* 0x10 */
} PluralElem;
typedef struct {
    int type;           /* 0x00 */
    int x04;
    int x08;
    int pad0C;
    Vec4x3 pos;         /* 0x10 */
} ImpactDesc;
void func_0024D020(PluralObj *o);                   /* Object_Initialize */
void func_002BDDA8(Vec4 *dst, Vec4 *a, Vec4 *b);
void func_002BE720(Vec4 *dst, Vec4 *src, float f);
void *func_0025BFE0(void);                          /* HH_Effect_Object_Infomeation_Get */
unsigned int func_0024BCD0(void *mgr, int type);    /* ObjectInstance_DesignateClassDescriptorAttach_Count */
void *func_0024BD00(void *mgr, int type, unsigned int i);
void *func_0024BD30(void *mgr, void *inst);         /* ObjectInstance_Element_Get */
void *func_0024BD70(void *mgr, void *inst);         /* ObjectInstance_DataBlock_Get */
int func_002465C0(void *pBlock, void *el, Vec4 *p);
int func_0024D030(PluralElem *e, unsigned int n, float f);  /* ObjectInstance_BLOOD_STICK_00_Search_and_Post */
void func_002BDE38(Vec4 *dst, Vec4 *src);
void func_0025BF20(ImpactDesc *d);                  /* HH_Effect_Object_Impact_Post */
extern Vec4 D_0039B150;

unsigned int func_0024D150(void *pBlock, PluralElem *pE) {
    unsigned int r = 1;
    PluralObj *o = pBlock;
    Vec4 *pos;
    Vec4 mid;
    void *info;
    unsigned int nstick;
    unsigned int n;
    unsigned int i;
    int hit;
    void *h;
    void *el;
    ImpactDesc d1;
    ImpactDesc d2;
    Vec4 *dir;
    Vec4 *p0;

    switch (o->step) {
    case 0:
        func_0024D020(o);
        o->step = 1;
        break;
    case 1:
        pos = &pE->pos.v[0];
        func_002BDDA8(&mid, pos, &pE->pos.v[1]);
        func_002BE720(&mid, &mid, 0.5f);
        info = func_0025BFE0();
        nstick = func_0024BCD0(info, 8);
        n = func_0024BCD0(info, 12);
        hit = 0;
        for (i = 0; i < n; i++) {
            h = func_0024BD00(info, 12, i);
            el = func_0024BD30(info, h);
            if (func_002465C0(func_0024BD70(info, h), el, &mid) != 0) {
                hit = 1;
                break;
            }
        }
        if (hit) {
            if (func_0024D030(pE, nstick, 5.0f) == 0) {
                d1.x04 = 0;
                d1.x08 = 0;
                d1.type = 8;
                d1.pos = pE->pos;
                d1.pos.v[2].v[0] = 5.0f;
                func_0025BF20(&d1);
            }
            p0 = &d2.pos.v[0];
            dir = &d2.pos.v[1];
            d2.x04 = 0;
            d2.x08 = 0;
            d2.type = 6;
            func_002BDE38(p0, pos);
            func_002BDE38(dir, &D_0039B150);
            func_0025BF20(&d2);
        } else {
            func_0024D030(pE, nstick, -1.0f);
        }
        o->step = 2;
        break;
    case 2:
    default:
        o->enable = 0;
        r = 0;
        break;
    }
    o->timer += 0.033333335f;
    return r;
}
