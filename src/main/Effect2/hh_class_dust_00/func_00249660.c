/* CFLAGS: -O2,p */
/* HH_Class_Dust_00 (src/Effect2/hh_class_dust_00.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_dust_00.h"
#include "sh2_types.h"
#include "Chacter_Draw/clani.h"
#include "vector_types.h"



void Dust00_Object_Initialize(void);
void Dust00_CalcLocation(float t, HH_Object_Dust_00 *p, ImpactQueue_Element *a, FloatVec4 *out);
void Dust00_Object_Motion_00(HH_Object_Dust_00 *p, ImpactQueue_Element *a);
void Dust00_Object_Draw(HH_Object_Dust_00 *p, ImpactQueue_Element *a, FloatVec4 *v);

unsigned int HH_Class_Dust_00(void *pBlock, ImpactQueue_Element *a) {
    unsigned int result = 1;
    HH_Object_Dust_00 *pThis = pBlock;
    FloatVec4 v;
    FloatVec4 w;

    switch ((*(int *)(float *)&pThis->Step)) {
    case 0:
        Dust00_Object_Initialize();
        (*(int *)(float *)&pThis->Step)++;
        break;
    case 1:
        Dust00_CalcLocation((*(f32 *)(int *)&pThis->Timer), pThis, a, &v);
        Dust00_Object_Motion_00(pThis, a);
        if (v.v[1] + a->Option.Vector[0][1] > 0.0f) {
            (*(int *)(float *)&pThis->Step) = 2;
            (*(int *)(float *)&pThis->Step) = 3;
        }
        Dust00_Object_Draw(pThis, a, &v);
        (*(f32 *)(int *)&pThis->Timer) += 0.016666668f;
        break;
    case 2:
        Dust00_CalcLocation((*(f32 *)(int *)&pThis->Timer), pThis, a, &w);
        w.v[1] = -a->Option.Vector[0][1];
        Dust00_Object_Draw(pThis, a, &w);
        break;
    case 3:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
