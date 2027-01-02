/* CFLAGS: -O2,p */
/* Object_Manager (src/Effect2/hh_class_blood_stick_00.c, beta debug symbols) */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    char pad00[0x13];
    unsigned char Step;     /* 0x13 */
    char pad14[6];
    unsigned char x1A;      /* 0x1A */
    unsigned char x1B;      /* 0x1B */
} HH_Object_Blood_Stick_00;
typedef struct {
    char pad00[0x10];
    Vec4 p0;                /* 0x10 */
    Vec4 p1;                /* 0x20 */
} StickElem;
typedef struct {
    int type;               /* 0x00 */
    int x04;
    int x08;
    int pad0C;
    Vec4 pos;               /* 0x10 */
    Vec4 dir;               /* 0x20 */
    float rot;              /* 0x30 */
    float scale;            /* 0x34 */
    int x38;                /* 0x38 */
    int x3C;                /* 0x3C */
} ImpactDesc;
int Object_Monitor(HH_Object_Blood_Stick_00 *pThis, StickElem *pE);  /* Object_Monitor */
void sceVu0AddVector(Vec4 *d, Vec4 *a, Vec4 *b);      /* add */
void sceVu0ScaleVectorXYZ(Vec4 *d, Vec4 *s, float k);      /* scale */
void sceVu0SubVector(Vec4 *d, Vec4 *a, Vec4 *b);      /* sub */
void sceVu0Normalize(Vec4 *d, Vec4 *s);               /* normalize */
float sceVu0InnerProduct(Vec4 *a, Vec4 *b);              /* dot */
float acosf(float x);                       /* acosf */
void sceVu0CopyVector(Vec4 *d, Vec4 *s);               /* copy */
float fmodf(float a, float b);              /* fmodf */
void HH_Effect_Object_Impact_Post(ImpactDesc *d);                  /* HH_Effect_Object_Impact_Post */
extern Vec4 D_0039AA50;
extern Vec4 D_0039AA40;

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

unsigned int Object_Manager(HH_Object_Blood_Stick_00 *pThis, StickElem *pE) {
    unsigned int r = 1;
    float ang;
    float side;
    Vec4 *p0;
    Vec4 *p1;
    Vec4 mid;
    Vec4 dir;
    ImpactDesc d;

    switch (pThis->Step) {
    case 0:
        if (!Object_Monitor(pThis, pE)) {
            break;
        }
        pThis->Step = 1;
    case 1:
        p0 = &pE->p0;
        p1 = &pE->p1;
        sceVu0AddVector(&mid, p0, p1);
        sceVu0ScaleVectorXYZ(&mid, &mid, 0.5f);
        mid.v[3] = 1.0f;
        sceVu0SubVector(&dir, p0, p1);
        sceVu0Normalize(&dir, &dir);
        ang = sceVu0InnerProduct(&dir, &D_0039AA50);
        side = sceVu0InnerProduct(&dir, &D_0039AA40);
        ang = acosf(ang);
        if (side < 0.0f) {
            ang = -ang;
        }
        d.x04 = 0;
        d.x08 = 0;
        d.type = 9;
        sceVu0CopyVector(&d.pos, &mid);
        d.rot = Wrap(ang);
        d.scale = 1.0f;
        d.x38 = pThis->x1B;
        d.x3C = pThis->x1A;
        HH_Effect_Object_Impact_Post(&d);
        pThis->Step = 0;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}
