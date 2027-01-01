/* CFLAGS: -O2,p */
/* HH_Class_Blood_03 (src/Effect2/hh_class_blood_03.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_blood_03.h"
#include "sh2_types.h"
#include "Chacter_Draw/clani.h"

typedef struct {
    float v[4];
} Vec4;

void func_00246740(void);
void func_002467D0(float t, HH_Object_Blood_03 *p, ImpactQueue_Element *a, Vec4 *out);
void func_00246850(HH_Object_Blood_03 *p, ImpactQueue_Element *a);
void func_00246A30(HH_Object_Blood_03 *p, ImpactQueue_Element *a, Vec4 *v);

unsigned int HH_Class_Blood_03(void *pBlock, ImpactQueue_Element *a) {
    unsigned int result = 1;
    HH_Object_Blood_03 *pThis = pBlock;
    Vec4 v;
    Vec4 w;

    switch ((*(int *)&pThis->Timer)) {
    case 0:
        func_00246740();
        (*(int *)&pThis->Timer)++;
        break;
    case 1:
        func_002467D0((*(f32 *)&pThis->x14[1]), pThis, a, &v);
        func_00246850(pThis, a);
        if (pThis->Alpha <= 0.0f) {
            pThis->Alpha = 0.0f;
            (*(int *)&pThis->Timer) = 3;
        }
        if (v.v[1] + a->Option.Vector[0][1] > 0.0f) {
            (*(int *)&pThis->Timer) = 3;
        }
        func_00246A30(pThis, a, &v);
        (*(f32 *)&pThis->x14[1]) += 0.016666668f;
        break;
    case 2:
        func_002467D0((*(f32 *)&pThis->x14[1]), pThis, a, &w);
        w.v[1] = -a->Option.Vector[0][1];
        func_00246A30(pThis, a, &w);
        break;
    case 3:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
