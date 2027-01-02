/* CFLAGS: -O2,p */
/* effectSetBloodPool: a name of ours, the original name is not known */
typedef struct {
    float v[4];
} Vec4;
typedef struct {
    int type;           /* 0x00 */
    int x04;
    int arg;            /* 0x08 */
    int pad0C;
    float pos[4];       /* 0x10 */
    float dir[4];       /* 0x20 */
    char pad30[0xC];
    int x3C;            /* 0x3C */
} ImpactDesc;
int RoomNameJms(void);                        /* RoomNameJms */
int effectPoolPosStore(float *pos);
void sceVu0CopyVector(float *dst, float *src);
void *HH_Effect_Object_Infomeation_Get(void);                      /* HH_Effect_Object_Infomeation_Get */
void ImpactDescriptor_Post(void *info, ImpactDesc *d);  /* ImpactDescriptor_Post */
extern Vec4 D_0039B060;

void effectSetBloodPool(float *pos) {
    int room = RoomNameJms();
    int ok = 1;
    ImpactDesc d;
    Vec4 v;

    switch (room) {
    case 0x63:
    case 0x62:
    case 0x80:
    case 0x85:
    case 0x7A:
    case 0x7C:
    case 0x7E:
    case 0x82:
    case 0xBB:
    case 0xB6:
    case 0xB7:
    case 0xAB:
    case 0xB8:
    case 0xB9:
        v = D_0039B060;
        d.type = 4;
        sceVu0CopyVector(d.dir, v.v);
        break;
    case 0x07:
    case 0x21:
        ok = 0;
        break;
    case 0x08:
        if (effectPoolPosStore(pos) != 0) {
            ok = 0;
        }
    default:
        d.type = 3;
        break;
    }
    if (ok) {
        d.x04 = 0;
        d.arg = 0;
        d.x3C = 0;
        sceVu0CopyVector(d.pos, pos);
        ImpactDescriptor_Post(HH_Effect_Object_Infomeation_Get(), &d);
    }
}
