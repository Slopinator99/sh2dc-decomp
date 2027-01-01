/* CFLAGS: -O2,p */
typedef struct {
    int type;           /* 0x00 */
    int x04;
    int arg;            /* 0x08 */
    int pad0C;
    float pos[4];       /* 0x10 */
    char pad20[0x1C];
    int x3C;            /* 0x3C */
} ImpactDesc;
int RoomNameJms(void);                        /* RoomNameJms */
int func_00292720(float *pos);
void func_002BDE38(float *dst, float *src);
void *HH_Effect_Object_Infomeation_Get(void);                      /* HH_Effect_Object_Infomeation_Get */
void ImpactDescriptor_Post(void *info, ImpactDesc *d);  /* ImpactDescriptor_Post */

void func_0024C060(float *pos, int a1, int arg) {
    int room = RoomNameJms();
    int ok = 1;
    ImpactDesc d;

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
    case 0x07:
    case 0x21:
        ok = 0;
        break;
    case 0x08:
        if (func_00292720(pos) != 0) {
            ok = 0;
        }
    default:
        d.type = 3;
        break;
    }
    if (ok) {
        d.x04 = 0;
        d.arg = arg;
        d.x3C = 1;
        func_002BDE38(d.pos, pos);
        ImpactDescriptor_Post(HH_Effect_Object_Infomeation_Get(), &d);
    }
}
