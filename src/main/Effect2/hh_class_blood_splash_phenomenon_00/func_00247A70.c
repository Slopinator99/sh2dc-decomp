/* CFLAGS: -O2,p */
/* BloodSplashPhenomenon00_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_blood_splash_phenomenon_00.c, beta debug symbols) */
typedef struct {
    char pad00[0x14];
    int Timer;            /* 0x14 */
    float Beta;          /* 0x18 */
    float Alpha;          /* 0x1C */
    float Gamma;          /* 0x20 */
    float Delta;          /* 0x24 */
    char pad28[8];
    float Lambda;          /* 0x30 */
    float Verocity_0;          /* 0x34 */
    int Next_Discharge_Time_0;            /* 0x38 */
    int Next_Discharge_Time_1;            /* 0x3C */
    short Post_Count_0;          /* 0x40 */
    short Post_Count_1;          /* 0x42 */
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

    w->Timer = 0;
    w->Next_Discharge_Time_0 = 0;
    w->Next_Discharge_Time_1 = 0;
    w->Post_Count_0 = 0;
    w->Post_Count_1 = 0;
    dir = d->dir;
    len = HH_MathWrapper_Sqrtf(sceVu0InnerProduct(dir, dir));
    w->Verocity_0 = len;
    w->Beta = asinf(dir[1] / len);
    t = 4.0f * w->Beta;
    t = 0.17453292f + t;
    w->Alpha = t;
    if (t < 0.0f) {
        w->Alpha = -t;
    }
    w->Gamma = 0.95f * w->Beta;
    w->Delta = 0.39269909f;
    sceVu0CopyVector(tmp, dir);
    tmp[1] = 0.0f;
    sceVu0Normalize(tmp, tmp);
    a = sceVu0InnerProduct(tmp, D_0039AA00);
    c = sceVu0InnerProduct(tmp, D_0039A9F0);
    w->Lambda = a;
    if (c < 1.5707964f) {
        w->Lambda = -w->Lambda;
    }
    d->x30 = d->src->xA8;
    return 1;
}
