/* CFLAGS: -O2,p */
/* HH_Class_Dust_00 (src/Effect2/hh_class_dust_00.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_dust_00.h"
#include "sh2_types.h"
#include "Chacter_Draw/clani.h"

typedef struct {
    float v[4];
} Vec4;

void func_00248F70(void);
void func_00249000(float t, HH_Object_Dust_00 *p, ImpactQueue_Element *a, Vec4 *out);
void func_00249080(HH_Object_Dust_00 *p, ImpactQueue_Element *a);
void func_00249260(HH_Object_Dust_00 *p, ImpactQueue_Element *a, Vec4 *v);

unsigned int HH_Class_Dust_00(void *pBlock, ImpactQueue_Element *a) {
    unsigned int result = 1;
    HH_Object_Dust_00 *pThis = pBlock;
    Vec4 v;
    Vec4 w;

    switch ((*(int *)&pThis->Timer)) {
    case 0:
        func_00248F70();
        (*(int *)&pThis->Timer)++;
        break;
    case 1:
        func_00249000((*(f32 *)&pThis->x14[1]), pThis, a, &v);
        func_00249080(pThis, a);
        if (v.v[1] + a->Option.Vector[0][1] > 0.0f) {
            (*(int *)&pThis->Timer) = 2;
            (*(int *)&pThis->Timer) = 3;
        }
        func_00249260(pThis, a, &v);
        (*(f32 *)&pThis->x14[1]) += 0.016666668f;
        break;
    case 2:
        func_00249000((*(f32 *)&pThis->x14[1]), pThis, a, &w);
        w.v[1] = -a->Option.Vector[0][1];
        func_00249260(pThis, a, &w);
        break;
    case 3:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
