/* CFLAGS: -O2,p */
/* HH_Class_Water_20 (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_water_20.h"
#include "sh2_types.h"
#include "Chacter_Draw/clani.h"

typedef struct {
    float v[4];
} Vec4;

void func_00257FA0(void);
void func_00258030(float t, HH_Object_Water_20 *p, ImpactQueue_Element *a, Vec4 *out);
void func_002580B0(HH_Object_Water_20 *p, ImpactQueue_Element *a);
void func_002582B0(HH_Object_Water_20 *p, ImpactQueue_Element *a, Vec4 *v);

unsigned int HH_Class_Water_20(void *pBlock, ImpactQueue_Element *a) {
    unsigned int result = 1;
    HH_Object_Water_20 *pThis = pBlock;
    Vec4 v;

    switch ((*(int *)&pThis->Timer)) {
    case 0:
        func_00257FA0();
        (*(int *)&pThis->Timer)++;
        break;
    case 1:
        func_00258030((*(f32 *)&pThis->x14[1]), pThis, a, &v);
        func_002580B0(pThis, a);
        if (pThis->Alpha <= 0.0f) {
            pThis->Alpha = 0.0f;
            (*(int *)&pThis->Timer) = 3;
        }
        if (v.v[1] + a->Option.Vector[0][1] > a->Option.Float_Value[0]) {
            (*(int *)&pThis->Timer) = 3;
        }
        func_002582B0(pThis, a, &v);
        (*(f32 *)&pThis->x14[1]) += 0.016666668f;
        break;
    case 3:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
