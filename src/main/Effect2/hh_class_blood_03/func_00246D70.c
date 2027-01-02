/* CFLAGS: -O2,p */
/* HH_Class_Blood_03 (src/Effect2/hh_class_blood_03.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_blood_03.h"
#include "sh2_types.h"
#include "Chacter_Draw/clani.h"

typedef struct {
    float v[4];
} Vec4;

void Blood03_Object_Initialize(void);
void Blood03_CalcLocation(float t, HH_Object_Blood_03 *p, ImpactQueue_Element *a, Vec4 *out);
void Blood03_Object_Motion_00(HH_Object_Blood_03 *p, ImpactQueue_Element *a);
void Blood03_Object_Draw(HH_Object_Blood_03 *p, ImpactQueue_Element *a, Vec4 *v);

unsigned int HH_Class_Blood_03(void *pBlock, ImpactQueue_Element *a) {
    unsigned int result = 1;
    HH_Object_Blood_03 *pThis = pBlock;
    Vec4 v;
    Vec4 w;

    switch ((*(int *)&pThis->Timer)) {
    case 0:
        Blood03_Object_Initialize();
        (*(int *)&pThis->Timer)++;
        break;
    case 1:
        Blood03_CalcLocation((*(f32 *)&pThis->x14[1]), pThis, a, &v);
        Blood03_Object_Motion_00(pThis, a);
        if (pThis->Alpha <= 0.0f) {
            pThis->Alpha = 0.0f;
            (*(int *)&pThis->Timer) = 3;
        }
        if (v.v[1] + a->Option.Vector[0][1] > 0.0f) {
            (*(int *)&pThis->Timer) = 3;
        }
        Blood03_Object_Draw(pThis, a, &v);
        (*(f32 *)&pThis->x14[1]) += 0.016666668f;
        break;
    case 2:
        Blood03_CalcLocation((*(f32 *)&pThis->x14[1]), pThis, a, &w);
        w.v[1] = -a->Option.Vector[0][1];
        Blood03_Object_Draw(pThis, a, &w);
        break;
    case 3:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
