/* CFLAGS: -O2,p */
#include "version.h"
/* HH_Class_Fire_Phenomenon_00 (src/Effect2/hh_class_fire_phenomenon_00.c, beta debug symbols) */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    int enable;         /* 0x00 */
    char pad04[0xC];
    int step;           /* 0x10 */
    float timer;        /* 0x14 */
} FireObj;
typedef struct {
    Vec4 pos;           /* 0x00 */
    Vec4 off;           /* 0x10 */
    int type[2];        /* 0x20 */
    float on;           /* 0x28 */
    float off_time;     /* 0x2C */
    float Float_Argument_0;          /* 0x30 */
    float Float_Argument_1;          /* 0x34 */
    int Int_Argument[2];         /* 0x38 */
    int state;          /* 0x40 */
    int handle[2];      /* 0x44 */
    int pad4C;
} FireSrc;
typedef struct {
    int type;           /* 0x00 */
    int hInstance;
    int *handle;        /* 0x08 */
    int pad0C;
    Vec4 pos;           /* 0x10 */
    Vec4 dir;           /* 0x20 */
    float Option_Float_Value_0;          /* 0x30 */
    float Option_Float_Value_1;          /* 0x34 */
    int Option_Int_Value_0;            /* 0x38 */
    int Option_Int_Value_1;            /* 0x3C */
} ImpactDesc;
void FirePhenomenon00_Object_Initialize(FireObj *o, void *pE);   /* Object_Initialize; reads only o, but the caller passes pE (keeps a1 live) */
void sceVu0CopyVector(Vec4 *dst, Vec4 *src);
void sceVu0AddVector(Vec4 *dst, Vec4 *a, Vec4 *b);
void HH_Effect_Object_Impact_Post(ImpactDesc *d);                  /* HH_Effect_Object_Impact_Post */
void HH_Effect_Object_DesignateHandleInstance_Clear(int handle);                     /* HH_Effect_Object_DesignateHandleInstance_Clear */
void HH_Effect_Object_DesignateClassInstance_Clear(int cls);                        /* HH_Effect_Object_DesignateClassInstance_Clear */
extern int D_01101BA4;
extern float D_01144FB0;
extern FireSrc D_003A2770[23];
extern FireSrc D_003A2EA0[16];

static inline void FirePost(ImpactDesc *d, FireSrc *e) {
    d->Option_Float_Value_0 = e->Float_Argument_0;
    d->Option_Float_Value_1 = e->Float_Argument_1;
    sceVu0CopyVector(&d->pos, &e->pos);
    d->type = e->type[0];
    d->handle = &e->handle[0];
    d->Option_Int_Value_0 = e->Int_Argument[0];
    HH_Effect_Object_Impact_Post(d);
    sceVu0AddVector(&d->pos, &e->pos, &e->off);
    d->type = e->type[1];
    d->handle = &e->handle[1];
    d->Option_Int_Value_0 = e->Int_Argument[1];
    HH_Effect_Object_Impact_Post(d);
}

unsigned int HH_Class_Fire_Phenomenon_00(void *pBlock, void *pE) {
    unsigned int r = 1;
    FireObj *o = pBlock;
    ImpactDesc d;
    unsigned int i;
    FireSrc *e;
    float t;

    switch (o->step) {
    case 0:
        FirePhenomenon00_Object_Initialize(o, pE);
        o->step = 1;
        break;
    case 1:
        if (!((D_01101BA4 >> 6) & 1)) {
            break;
        }
        o->step = 2;
    case 2:
        d.hInstance = 0;
        d.Option_Int_Value_1 = 0;
        for (i = 0; i < 23; i++) {
            e = &D_003A2770[i];
            switch (e->state) {
            case 0:
                t = D_01144FB0;
                if (e->on <= t) {
                    FirePost(&d, e);
                    e->state = 1;
                }
                break;
            case 1:
                t = D_01144FB0;
                if (e->off_time < t) {
                    HH_Effect_Object_DesignateHandleInstance_Clear(e->handle[0]);
                    HH_Effect_Object_DesignateHandleInstance_Clear(e->handle[1]);
                    e->state = 2;
                }
                break;
            }
        }
        if (!((D_01101BA4 >> 6) & 1)) {
            HH_Effect_Object_DesignateClassInstance_Clear(V2001(0x2F, 0x2E));
            HH_Effect_Object_DesignateClassInstance_Clear(V2001(0x30, 0x2F));
            HH_Effect_Object_DesignateClassInstance_Clear(V2001(0x31, 0x30));
            HH_Effect_Object_DesignateClassInstance_Clear(V2001(0x34, 0x33));
            for (i = 0; i < 16; i++) {
                e = &D_003A2EA0[i];
                switch (e->state) {
                case 0:
                    FirePost(&d, e);
                    e->state = 2;
                    break;
                }
            }
            o->step = 3;
        }
        o->timer += 0.033333335f;
        break;
    case 3:
    default:
        o->enable = 0;
        r = 0;
        break;
    }
    return r;
}
