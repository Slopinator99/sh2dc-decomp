/* CFLAGS: -O2,p */
/* BloodPool00_Main: a name of ours, the original name is not known */
/* Blood phenomenon step (Object_Initialize is BloodPool00_Initialize; placed by address after hh_class_blood_footmark_00) */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    float m[4][4];
} __attribute__((aligned(16))) Mat4;
typedef struct {
    int enable;             /* 0x00 */
    char pad04[0xC];
    int step;               /* 0x10 */
    float timer;            /* 0x14 */
    unsigned short kind;    /* 0x18 */
    unsigned short count;   /* 0x1A */
} BloodObj;
typedef struct {
    char pad00[0x10];
    Vec4 pos;               /* 0x10 */
    char pad20[0x18];
    int x38;                /* 0x38 */
    int x3C;                /* 0x3C */
} BloodElem;
typedef struct {
    int type;               /* 0x00 */
    int hInstance;
    int pResultHandle_Address;
    int pad0C;
    Vec4 pos;               /* 0x10 */
    Vec4 pad20;
    int pad30[2];
    int Option_Int_Value_0;                /* 0x38 */
    int Option_Int_Value_1;                /* 0x3C */
} ImpactDesc;
void BloodPool00_Initialize(BloodObj *o, BloodElem *e);      /* Object_Initialize */
unsigned int rand(void);                   /* rand */
float fmodf(float a, float b);              /* fmodf */
void sceVu0UnitMatrix(Mat4 *m);                        /* unit matrix */
void sceVu0RotMatrixY(Mat4 *d, Mat4 *s, float a);      /* rotate Y */
void sceVu0TransMatrix(Mat4 *d, Mat4 *s, Vec4 *t);      /* translate */
void sceVu0ApplyMatrix(Vec4 *d, Mat4 *m, Vec4 *v);      /* apply */
void HH_Effect_Object_Impact_Post(ImpactDesc *d);                  /* HH_Effect_Object_Impact_Post */
extern float D_0039A990[][3];
extern Vec4 D_0039A9D0;
extern Vec4 D_0039A9E0;

static inline float Wrap(float rad_omega) {
    float rad;

    if (!(rad_omega <= 0.0f)) {
        rad = fmodf(rad_omega, 6.2831855f);
        if (!(rad <= 3.1415927f)) {
            rad -= 6.2831855f;
        }
    } else {
        rad = fmodf(rad_omega, -6.2831855f);
        if (rad < -3.1415927f) {
            rad += 6.2831855f;
        }
    }
    return rad;
}

unsigned int BloodPool00_Main(void *pBlock, BloodElem *pE) {
    unsigned int r = 1;
    BloodObj *o = pBlock;
    float yaw;
    float len;

    switch (o->step) {
    case 0:
        BloodPool00_Initialize(o, pE);
        if (pE->x3C != 0) {
            o->step = 2;
        } else {
            o->step = 1;
        }
        break;
    case 1:
        if (!(o->timer <= D_0039A990[o->kind][o->count])) {
            Vec4 v;
            Mat4 m;
            ImpactDesc d;

            yaw = Wrap(0.017453292f * ((int)rand() % 360));
            len = 50.0f + (float)((int)rand() % 150);
            v = D_0039A9D0;
            v.v[0] = len;
            sceVu0UnitMatrix(&m);
            sceVu0RotMatrixY(&m, &m, yaw);
            sceVu0TransMatrix(&m, &m, &pE->pos);
            sceVu0ApplyMatrix(&d.pos, &m, &v);
            d.hInstance = 0;
            d.pResultHandle_Address = 0;
            d.type = 12;
            d.Option_Int_Value_0 = pE->x38;
            d.Option_Int_Value_1 = 0;
            HH_Effect_Object_Impact_Post(&d);
            o->count++;
            if (o->count >= 3) {
                o->step = 3;
            }
        }
        break;
    case 2:
        while (o->count < 3) {
            Vec4 v;
            Mat4 m;
            ImpactDesc d;

            yaw = Wrap(0.017453292f * ((int)rand() % 360));
            len = 50.0f + (float)((int)rand() % 150);
            v = D_0039A9E0;
            v.v[0] = len;
            sceVu0UnitMatrix(&m);
            sceVu0RotMatrixY(&m, &m, yaw);
            sceVu0TransMatrix(&m, &m, &pE->pos);
            sceVu0ApplyMatrix(&d.pos, &m, &v);
            d.hInstance = 0;
            d.pResultHandle_Address = 0;
            d.type = 12;
            d.Option_Int_Value_0 = pE->x38;
            d.Option_Int_Value_1 = 1;
            HH_Effect_Object_Impact_Post(&d);
            o->count++;
        }
        o->step = 3;
        break;
    case 3:
    default:
        o->enable = 0;
        r = 0;
        break;
    }
    o->timer += 0.033333335f;
    return r;
}
