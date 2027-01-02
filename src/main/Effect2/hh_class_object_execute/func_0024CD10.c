/* CFLAGS: -O2,p */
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
void sceVu0CopyVector(float *dst, float *src);
void *HH_Effect_Object_Infomeation_Get(void);
void ImpactDescriptor_Post(void *mgr, Desc *desc);
int RoomNameJms(void);

void HH_Effect_Object_Ground_Impact_Post_forEnemy(float *pos, int flag) {
    Desc d;

    switch (RoomNameJms()) {
    case 0x63:
    case 0x80:
    case 0x85:
    case 0x7A:
    case 0x7C:
    case 0x7E:
    case 0x82:
    case 0xB6:
    case 0xB7:
    case 0xB8:
    case 0xB9:
    case 0x21:
    case 0x25:
    case 0x26:
        d.a = 0;
        d.b = 0;
        sceVu0CopyVector(d.v0, pos);
        sceVu0CopyVector(d.v1, pos);
        d.kind = 2;
        d.v0[1] -= 50.0f;
        d.v1[1] -= 50.0f;
        d.flag = flag;
        ImpactDescriptor_Post(HH_Effect_Object_Infomeation_Get(), &d);
        break;
    }
}
