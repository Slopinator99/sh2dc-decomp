/* CFLAGS: -O2,p */
/* BloodSplashPhenomenon00_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_blood_splash_phenomenon_00.c, beta debug symbols) */
typedef struct {
    char pad00[0x14];
    int x14;            /* 0x14 */
    float x18;          /* 0x18 */
    float x1C;          /* 0x1C */
    float x20;          /* 0x20 */
    float x24;          /* 0x24 */
    char pad28[8];
    float x30;          /* 0x30 */
    float x34;          /* 0x34 */
    int x38;            /* 0x38 */
    int x3C;            /* 0x3C */
    short x40;          /* 0x40 */
    short x42;          /* 0x42 */
} SplashWork;
typedef struct {
    char padA8[0xA8];
    float xA8;
} SplashSrc;
typedef struct {
    char pad00[0x20];
    float dir[4];       /* 0x20 */
    float x30;          /* 0x30 */
    int pad34;
    SplashSrc *src;     /* 0x38 */
} SplashDesc;
float sceVu0InnerProduct(float *a, float *b);
float HH_MathWrapper_Sqrtf(float x);           /* HH_MathWrapper_Sqrtf */
float asinf(float x);
void sceVu0CopyVector(float *dst, float *src);
void sceVu0Normalize(float *dst, float *src);
extern float D_0039AA00[];
extern float D_0039A9F0[];

int BloodSplashPhenomenon00_Object_Initialize(SplashWork *w, SplashDesc *d) {
    float *dir;
    float a;
    float len;
    float t;
    float c;
    float tmp[4];

    w->x14 = 0;
    w->x38 = 0;
    w->x3C = 0;
    w->x40 = 0;
    w->x42 = 0;
    dir = d->dir;
    len = HH_MathWrapper_Sqrtf(sceVu0InnerProduct(dir, dir));
    w->x34 = len;
    w->x18 = asinf(dir[1] / len);
    t = 4.0f * w->x18;
    t = 0.17453292f + t;
    w->x1C = t;
    if (t < 0.0f) {
        w->x1C = -t;
    }
    w->x20 = 0.95f * w->x18;
    w->x24 = 0.39269909f;
    sceVu0CopyVector(tmp, dir);
    tmp[1] = 0.0f;
    sceVu0Normalize(tmp, tmp);
    a = sceVu0InnerProduct(tmp, D_0039AA00);
    c = sceVu0InnerProduct(tmp, D_0039A9F0);
    w->x30 = a;
    if (c < 1.5707964f) {
        w->x30 = -w->x30;
    }
    d->x30 = d->src->xA8;
    return 1;
}
