/* CFLAGS: -O2,p */
/* blood_01 object motion; unnamed, placed by address among the src/Effect2/hh_class_blood_01.c functions */
typedef struct {
    int enable;         /* 0x00 */
    char pad04[0xC];
    int state;          /* 0x10 */
    int pad14;
    float t;            /* 0x18 */
    char pad1C[0x14];
    float x30;          /* 0x30 */
} BloodObj;
typedef struct {
    char pad00[0x10];
    float pos[4];       /* 0x10 */
    char pad20[0x18];
    int kind;           /* 0x38 */
} BloodDef;
typedef struct {
    int type;           /* 0x00 */
    int x04;
    int x08;
    int pad0C;
    float pos[4];       /* 0x10 */
    float dir[4];       /* 0x20 */
    char pad30[0x10];
} ImpactDesc;
void func_002452A0(BloodObj *o, BloodDef *d);                     /* Object_Initialize */
void func_00245340(BloodObj *o, float t, BloodDef *d, float *v);  /* ParabolaMotion_Calculator */
unsigned int func_002453C0(BloodObj *o, BloodDef *d);             /* Object_Motion_00 */
void func_002455A0(BloodObj *o, BloodDef *d, float *v);
void func_002BDDA8(float *dst, float *a, float *b);
void HH_Effect_Object_Impact_Post(ImpactDesc *d);                                /* HH_Effect_Object_Impact_Post */

unsigned int func_00245A50(void *pBlock, BloodDef *d) {
    unsigned int r = 1;
    BloodObj *o = pBlock;
    float v1[4];
    float v2[4];
    ImpactDesc imp;

    switch (o->state) {
    case 0:
        func_002452A0(o, d);
        switch (d->kind) {
        case 0:
            o->state = 1;
            break;
        case 1:
            o->state = 2;
            break;
        default:
            o->state = 3;
            break;
        }
        break;
    case 1:
        func_00245340(o, o->t, d, v1);
        func_002453C0(o, d);
        if (o->x30 <= 0.0f) {
            o->state = 3;
        }
        func_002455A0(o, d, v1);
        o->t += 0.016666668f;
        break;
    case 2:
        func_00245340(o, o->t, d, v2);
        func_002453C0(o, d);
        if (!(v2[1] + d->pos[1] <= 0.0f)) {
            imp.x04 = 0;
            imp.x08 = 0;
            func_002BDDA8(imp.pos, d->pos, v2);
            imp.pos[1] = 0.0f;
            imp.type = 10;
            HH_Effect_Object_Impact_Post(&imp);
            o->state = 3;
        }
        func_002455A0(o, d, v2);
        o->t += 0.016666668f;
        break;
    case 3:
    default:
        o->enable = 0;
        r = 0;
        break;
    }
    return r;
}
