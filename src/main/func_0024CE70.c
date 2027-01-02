/* CFLAGS: -O2,p */
/* effectSetBoatWave: a name of ours, the original name is not known */
typedef struct {
    int kind;     /* 0x00 */
    int a;        /* 0x04 */
    int b;        /* 0x08 */
    int pad0C;
    float v0[4];  /* 0x10 */
    float v1[4];  /* 0x20 */
    float f;      /* 0x30 */
    int pad34;
    int flag;     /* 0x38 */
    int pad3C;
} Desc;
extern float D_0039B120[];
extern float D_0039B130[];
extern float D_0039B140;
void sceVu0CopyVector(float *dst, float *src);
void *HH_Effect_Object_Infomeation_Get(void);
void ImpactDescriptor_Post(void *mgr, Desc *desc);

void effectSetBoatWave(float *pos, int sel) {
    Desc d;

    d.a = 0;
    d.b = 0;
    sceVu0CopyVector(d.v0, pos);
    if (sel) {
        sceVu0CopyVector(d.v1, D_0039B130);
    } else {
        sceVu0CopyVector(d.v1, D_0039B120);
    }
    d.kind = 0x12;
    d.v0[1] -= 50.0f;
    d.v1[1] -= 50.0f;
    d.f = D_0039B140;
    d.flag = 1;
    ImpactDescriptor_Post(HH_Effect_Object_Infomeation_Get(), &d);
}
