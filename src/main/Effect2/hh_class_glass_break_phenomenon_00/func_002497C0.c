/* CFLAGS: -O2,p */
/* GlassBreakPhenomenon00_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_glass_break_phenomenon_00.c, beta debug symbols) */
typedef struct {
    char pad00[0x14];
    int Timer;          /* 0x14 */
    float pitch;      /* 0x18 */
    float Alpha;        /* 0x1C */
    float Gamma;        /* 0x20 */
    float Delta;        /* 0x24 */
    char pad28[8];
    float Lambda;        /* 0x30 */
    float len;        /* 0x34 */
    int Next_Discharge_Time;          /* 0x38 */
    short Post_Count;        /* 0x3C */
} GlassObj;
typedef struct {
    char pad00[0x20];
    float dir[4];     /* 0x20 */
} GlassElem;
float sceVu0InnerProduct(float *a, float *b);    /* inner product */
float HH_MathWrapper_Sqrtf(float x);               /* sqrt */
float asinf(float x);               /* asin */
void sceVu0CopyVector(float *dst, float *src); /* copy vector */
void sceVu0Normalize(float *dst, float *src); /* normalize */
extern float D_0039AC60[4];
extern float D_0039AC70[4];

int GlassBreakPhenomenon00_Object_Initialize(GlassObj *o, GlassElem *e) {
    float *dir;
    float v[4];
    float d;
    float d2;
    float len;

    o->Timer = 0;
    o->Next_Discharge_Time = 0;
    o->Post_Count = 0;
    dir = e->dir;
    len = HH_MathWrapper_Sqrtf(sceVu0InnerProduct(dir, dir));
    o->len = len;
    o->pitch = asinf(dir[1] / len);
    {
        float t = 4.0f;
        t *= o->pitch;
        o->Alpha = t;
        if (o->Alpha < 0.0f) {
            o->Alpha = -o->Alpha;
        }
    }
    o->Gamma = 0.95f * o->pitch;
    o->Delta = 0.39269909f;
    sceVu0CopyVector(v, dir);
    v[1] = 0.0f;
    sceVu0Normalize(v, v);
    d = sceVu0InnerProduct(v, D_0039AC70);
    d2 = sceVu0InnerProduct(v, D_0039AC60);
    o->Lambda = d;
    if (d2 < 1.5707964f) {
        o->Lambda = -o->Lambda;
    }
    return 1;
}
