/* CFLAGS: -O2,p */
/* Blood01_Main: a name of ours, the original name is not known */
/* blood_01 object motion; unnamed, placed by address among the src/Effect2/hh_class_blood_01.c functions */
#include "sh2_types.h"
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
void Blood01_Initialize(BloodObj *o, BloodDef *d);                     /* Object_Initialize */
void Blood01_CalcLocation(BloodObj *o, float t, BloodDef *d, float *v);  /* ParabolaMotion_Calculator */
unsigned int Blood01_Object_Motion_00(BloodObj *o, BloodDef *d);             /* Object_Motion_00 */
void Blood01_Object_Draw(BloodObj *o, BloodDef *d, float *v);
void sceVu0AddVector(float *dst, float *a, float *b);
void HH_Effect_Object_Impact_Post(ImpactQueue_Element *d);                                /* HH_Effect_Object_Impact_Post */

unsigned int Blood01_Main(void *pBlock, BloodDef *d) {
    unsigned int r = 1;
    BloodObj *o = pBlock;
    float v1[4];
    float v2[4];
    ImpactQueue_Element imp;

    switch (o->state) {
    case 0:
        Blood01_Initialize(o, d);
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
        Blood01_CalcLocation(o, o->t, d, v1);
        Blood01_Object_Motion_00(o, d);
        if (o->x30 <= 0.0f) {
            o->state = 3;
        }
        Blood01_Object_Draw(o, d, v1);
        o->t += 0.016666668f;
        break;
    case 2:
        Blood01_CalcLocation(o, o->t, d, v2);
        Blood01_Object_Motion_00(o, d);
        if (!(v2[1] + d->pos[1] <= 0.0f)) {
            imp.hInstance = 0;
            imp.pResultHandle_Address = (unsigned int *)0;
            sceVu0AddVector(&imp.Option.Vector[0][0], d->pos, v2);
            imp.Option.Vector[0][1] = 0.0f;
            imp.Class_Descriptor = 10;
            HH_Effect_Object_Impact_Post(&imp);
            o->state = 3;
        }
        Blood01_Object_Draw(o, d, v2);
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
