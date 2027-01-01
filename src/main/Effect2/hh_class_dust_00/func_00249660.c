/* CFLAGS: -O2,p */
/* HH_Class_Dust_00 (src/Effect2/hh_class_dust_00.c, beta debug symbols, exact) */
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
} HH_Object_Dust_00;
typedef struct {
    char pad0[0x14];
    f32 y;         /* 0x14 */
} HH_Dust_Arg;

void func_00248F70(void);
void func_00249000(float t, HH_Object_Dust_00 *p, HH_Dust_Arg *a, Vec4 *out);
void func_00249080(HH_Object_Dust_00 *p, HH_Dust_Arg *a);
void func_00249260(HH_Object_Dust_00 *p, HH_Dust_Arg *a, Vec4 *v);

unsigned int HH_Class_Dust_00(void *pBlock, HH_Dust_Arg *a) {
    unsigned int result = 1;
    HH_Object_Dust_00 *pThis = pBlock;
    Vec4 v;
    Vec4 w;

    switch (pThis->Step) {
    case 0:
        func_00248F70();
        pThis->Step++;
        break;
    case 1:
        func_00249000(pThis->Timer, pThis, a, &v);
        func_00249080(pThis, a);
        if (v.v[1] + a->y > 0.0f) {
            pThis->Step = 2;
            pThis->Step = 3;
        }
        func_00249260(pThis, a, &v);
        pThis->Timer += 0.016666668f;
        break;
    case 2:
        func_00249000(pThis->Timer, pThis, a, &w);
        w.v[1] = -a->y;
        func_00249260(pThis, a, &w);
        break;
    case 3:
    default:
        pThis->Enable = 0;
        result = 0;
        break;
    }
    return result;
}
