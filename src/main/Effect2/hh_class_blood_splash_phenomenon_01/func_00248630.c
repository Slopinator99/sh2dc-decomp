/* CFLAGS: -O2,p */
/* HH_Class_Blood_Splash_Phenomenon_01 (src/Effect2/hh_class_blood_splash_phenomenon_01.c, beta debug symbols) */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    float m[4][4];
} __attribute__((aligned(16))) Mat4;
typedef struct {
    int enable;         /* 0x00 */
    char pad04[0xC];
    int step;           /* 0x10 */
    float rot;          /* 0x14 */
    float timer;        /* 0x18 */
} SplashObj;
typedef struct {
    char pad00[0x10];
    Vec4 pos;           /* 0x10 */
    Vec4 dir;           /* 0x20 */
} SplashElem;
typedef struct {
    int type;           /* 0x00 */
    int x04;
    int x08;
    int pad0C;
    Vec4 pos;           /* 0x10 */
    Vec4 dir;           /* 0x20 */
    Vec4 pad30;
} ImpactDesc;
void BloodSplashPhenomenon01_Initialize(SplashObj *o, SplashElem *e);    /* Object_Initialize */
float sceVu0InnerProduct(Vec4 *a, Vec4 *b);              /* dot */
float HH_MathWrapper_Sqrtf(float f);                       /* HH_MathWrapper_Sqrtf */
unsigned int rand(void);                   /* rand */
float fmodf(float a, float b);              /* fmodf */
void sceVu0UnitMatrix(Mat4 *m);                        /* unit matrix */
void sceVu0RotMatrixY(Mat4 *d, Mat4 *s, float a);      /* rotate Y */
void sceVu0RotMatrixX(Mat4 *d, Mat4 *s, float a);      /* rotate X */
void sceVu0TransMatrix(Mat4 *d, Mat4 *s, Vec4 *t);      /* translate */
void sceVu0ApplyMatrix(Vec4 *d, Mat4 *m, Vec4 *v);      /* apply */
void HH_Effect_Object_Impact_Post(ImpactDesc *d);                  /* HH_Effect_Object_Impact_Post */
extern Vec4 _elastic_vec;
extern Vec4 D_0039AA30;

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

unsigned int HH_Class_Blood_Splash_Phenomenon_01(void *pBlock, SplashElem *pE) {
    unsigned int r = 1;
    SplashObj *o = pBlock;
    float speed;
    float yaw;
    float pitch;
    float len;
    unsigned int i;
    Mat4 m;
    ImpactDesc d;
    Vec4 v1;
    Vec4 v2;

    switch (o->step) {
    case 0:
        BloodSplashPhenomenon01_Initialize(o, pE);
        o->step = 1;
        break;
    case 1:
        speed = sceVu0InnerProduct(&pE->dir, &pE->dir);
        speed = HH_MathWrapper_Sqrtf(speed);
        for (i = 0; i < 6; i++) {
            yaw = Wrap(0.017453292f * ((int)rand() % 360));
            pitch = 0.017453292f * ((int)rand() % 10) - 0.08726646f;
            len = 10.0f + (float)((int)rand() % 30);
            pitch = Wrap(o->rot + pitch);
            v1 = _elastic_vec;
            v1.v[2] = len;
            sceVu0UnitMatrix(&m);
            sceVu0RotMatrixY(&m, &m, yaw);
            sceVu0TransMatrix(&m, &m, &pE->pos);
            sceVu0ApplyMatrix(&d.pos, &m, &v1);
            v2 = D_0039AA30;
            v2.v[2] = speed;
            pitch = Wrap(pitch);
            sceVu0UnitMatrix(&m);
            sceVu0RotMatrixX(&m, &m, pitch);
            sceVu0RotMatrixY(&m, &m, yaw);
            sceVu0ApplyMatrix(&d.dir, &m, &v2);
            d.x04 = 0;
            d.x08 = 0;
            d.type = 13;
            HH_Effect_Object_Impact_Post(&d);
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
