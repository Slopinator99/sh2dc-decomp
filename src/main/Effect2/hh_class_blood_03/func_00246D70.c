/* CFLAGS: -O2,p */
/* HH_Class_Blood_03 (src/Effect2/hh_class_blood_03.c, beta debug symbols, exact) */
#include "types.h"

typedef struct {
    float v[4];
} Vec4;
typedef struct {
    unsigned int Enable;
    void *pNext;
    unsigned int pad[2];
    int Step;      /* 0x10 */
    int pad14;
    f32 Timer;     /* 0x18 */
    char pad1C[0x18];
    f32 Life;      /* 0x34 */
} HH_Object_Blood_03;
typedef struct {
    char pad0[0x14];
    f32 y;         /* 0x14 */
} HH_Blood_Arg;

void func_00246740(void);
void func_002467D0(float t, HH_Object_Blood_03 *p, HH_Blood_Arg *a, Vec4 *out);
void func_00246850(HH_Object_Blood_03 *p, HH_Blood_Arg *a);
void func_00246A30(HH_Object_Blood_03 *p, HH_Blood_Arg *a, Vec4 *v);

unsigned int HH_Class_Blood_03(void *pBlock, HH_Blood_Arg *a) {
    unsigned int result = 1;
    HH_Object_Blood_03 *pThis = pBlock;
    Vec4 v;
    Vec4 w;

    switch (pThis->Step) {
    case 0:
        func_00246740();
        pThis->Step++;
        break;
    case 1:
        func_002467D0(pThis->Timer, pThis, a, &v);
        func_00246850(pThis, a);
        if (pThis->Life <= 0.0f) {
            pThis->Life = 0.0f;
            pThis->Step = 3;
        }
        if (v.v[1] + a->y > 0.0f) {
            pThis->Step = 3;
        }
        func_00246A30(pThis, a, &v);
        pThis->Timer += 0.016666668f;
        break;
    case 2:
        func_002467D0(pThis->Timer, pThis, a, &w);
        w.v[1] = -a->y;
        func_00246A30(pThis, a, &w);
        break;
    case 3:
    default:
        pThis->Enable = 0;
        result = 0;
        break;
    }
    return result;
}
