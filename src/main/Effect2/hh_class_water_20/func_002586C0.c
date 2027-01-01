/* CFLAGS: -O2,p */
/* HH_Class_Water_20 (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */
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
} HH_Object_Water_20;
typedef struct {
    char pad0[0x14];
    f32 y;         /* 0x14 */
    char pad18[0x18];
    f32 limit;     /* 0x30 */
} HH_Water_Arg;

void func_00257FA0(void);
void func_00258030(float t, HH_Object_Water_20 *p, HH_Water_Arg *a, Vec4 *out);
void func_002580B0(HH_Object_Water_20 *p, HH_Water_Arg *a);
void func_002582B0(HH_Object_Water_20 *p, HH_Water_Arg *a, Vec4 *v);

unsigned int HH_Class_Water_20(void *pBlock, HH_Water_Arg *a) {
    unsigned int result = 1;
    HH_Object_Water_20 *pThis = pBlock;
    Vec4 v;

    switch (pThis->Step) {
    case 0:
        func_00257FA0();
        pThis->Step++;
        break;
    case 1:
        func_00258030(pThis->Timer, pThis, a, &v);
        func_002580B0(pThis, a);
        if (pThis->Life <= 0.0f) {
            pThis->Life = 0.0f;
            pThis->Step = 3;
        }
        if (v.v[1] + a->y > a->limit) {
            pThis->Step = 3;
        }
        func_002582B0(pThis, a, &v);
        pThis->Timer += 0.016666668f;
        break;
    case 3:
    default:
        pThis->Enable = 0;
        result = 0;
        break;
    }
    return result;
}
