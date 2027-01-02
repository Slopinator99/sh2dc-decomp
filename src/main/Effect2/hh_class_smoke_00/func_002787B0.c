/* CFLAGS: -O2,p */
/* HH_Class_Smoke_00 (src/Effect2/hh_class_smoke_00.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_smoke_00.h"
#include "sh2_types.h"

typedef struct {
    float v[4];
} Vec4;
typedef struct {
    Vec4 m[4];
} Mat4;

void Smoke00_Initialize(HH_Object_Smoke_00 *p, ImpactQueue_Element *a);
void effectGetWorldScreenMatrixA(Mat4 *m);
int HH_ClassWrapper_Point_Clip_Judge(Mat4 *m, Vec4 *v, int n);
void Smoke00_Object_Draw(HH_Object_Smoke_00 *p, ImpactQueue_Element *a);

unsigned int HH_Class_Smoke_00(void *pBlock, ImpactQueue_Element *a) {
    unsigned int result = 1;
    HH_Object_Smoke_00 *pThis = pBlock;
    Mat4 m;

    switch (pThis->Step) {
    case 0:
        Smoke00_Initialize(pThis, a);
        if (a->Option.Float_Value[0] == 0.0f) {
            pThis->Step = 2;
        } else {
            pThis->Step = 1;
        }
        break;
    case 1:
        if (pThis->Timer > a->Option.Float_Value[0]) {
            pThis->Step = 3;
        }
    case 2:
        effectGetWorldScreenMatrixA(&m);
        if (HH_ClassWrapper_Point_Clip_Judge(&m, (Vec4 *)((char *)a + 0x10), 1) == 0) {
            Smoke00_Object_Draw(pThis, a);
        }
        pThis->Timer += 0.033333335f;
        break;
    case 3:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
