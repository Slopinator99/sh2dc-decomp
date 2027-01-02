/* CFLAGS: -O2,p */
/* HH_Class_Water_20 (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_water_20.h"
#include "sh2_types.h"
#include "Chacter_Draw/clani.h"


typedef struct {
    float v[4];
} Vec4;

void Water20_Object_Initialize(void);
void Water20_CalcLocation(float t, HH_Object_Water_20 *p, ImpactQueue_Element *a, Vec4 *out);
void Water20_Object_Motion_00(HH_Object_Water_20 *p, ImpactQueue_Element *a);
void Water20_Object_Draw(HH_Object_Water_20 *p, ImpactQueue_Element *a, Vec4 *v);

unsigned int HH_Class_Water_20(void *pBlock, ImpactQueue_Element *a) {
    unsigned int result = 1;
    HH_Object_Water_20 *pThis = pBlock;
    Vec4 v;

    switch ((*(int *)(float *)&pThis->Step)) {
    case 0:
        Water20_Object_Initialize();
        (*(int *)(float *)&pThis->Step)++;
        break;
    case 1:
        Water20_CalcLocation((*(f32 *)(int *)&pThis->Timer), pThis, a, &v);
        Water20_Object_Motion_00(pThis, a);
        if (pThis->Alpha <= 0.0f) {
            pThis->Alpha = 0.0f;
            (*(int *)(float *)&pThis->Step) = 3;
        }
        if (v.v[1] + a->Option.Vector[0][1] > a->Option.Float_Value[0]) {
            (*(int *)(float *)&pThis->Step) = 3;
        }
        Water20_Object_Draw(pThis, a, &v);
        (*(f32 *)(int *)&pThis->Timer) += 0.016666668f;
        break;
    case 3:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
