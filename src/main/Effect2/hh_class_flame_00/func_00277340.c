/* CFLAGS: -O2,p */
/* HH_Class_Flame_00 (src/Effect2/hh_class_flame_00.c, beta debug symbols, exact) */
#include "types.h"

typedef struct {
    float v[4];
} Vec4;
typedef struct {
    Vec4 m[4];
} Mat4;
typedef struct {
    unsigned int Enable;
    void *pNext;
    unsigned int pad[2];
    unsigned char Step; /* 0x10 */
    char pad11[3];
    f32 Timer;          /* 0x14 */
} HH_Object_Flame_00;
typedef struct {
    char pad0[0x10];
    Vec4 pos;           /* 0x10 */
    char pad20[0x10];
    f32 Life;           /* 0x30 */
} HH_Flame_Arg;

void Flame00_Initialize(HH_Object_Flame_00 *p, HH_Flame_Arg *a);
void effectGetWorldScreenMatrixA(Mat4 *m);
int HH_ClassWrapper_Point_Clip_Judge(Mat4 *m, Vec4 *v, int n);
void Flame00_Object_Draw(HH_Object_Flame_00 *p, HH_Flame_Arg *a);

unsigned int HH_Class_Flame_00(void *pBlock, HH_Flame_Arg *a) {
    unsigned int result = 1;
    HH_Object_Flame_00 *pThis = pBlock;
    Mat4 m;

    switch (pThis->Step) {
    case 0:
        Flame00_Initialize(pThis, a);
        if (a->Life == 0.0f) {
            pThis->Step = 2;
        } else {
            pThis->Step = 1;
        }
        break;
    case 1:
        if (pThis->Timer > a->Life) {
            pThis->Step = 3;
        }
    case 2:
        effectGetWorldScreenMatrixA(&m);
        if (HH_ClassWrapper_Point_Clip_Judge(&m, (Vec4 *)((char *)a + 0x10), 1) == 0) {
            Flame00_Object_Draw(pThis, a);
        }
        pThis->Timer += 0.033333335f;
        break;
    case 3:
    default:
        pThis->Enable = 0;
        result = 0;
        break;
    }
    return result;
}
