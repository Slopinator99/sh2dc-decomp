/* CFLAGS: -O2,p */
/* HH_Class_Flame_02 (src/Effect2/hh_class_flame_02.c, beta debug symbols, exact) */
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
} Object;
typedef struct {
    char pad0[0x10];
    Vec4 pos;           /* 0x10 */
    char pad20[0x10];
    f32 Life;           /* 0x30 */
} HH_Flame_Arg;

void func_0027C210(Object *p, HH_Flame_Arg *a);
void func_0025B150(Mat4 *m);
int HH_ClassWrapper_Point_Clip_Judge(Mat4 *m, Vec4 *v, int n);
void func_0027C7B0(Object *p, HH_Flame_Arg *a);

unsigned int HH_Class_Flame_02(void *pBlock, HH_Flame_Arg *a) {
    unsigned int result = 1;
    Object *pThis = pBlock;
    Mat4 m;

    switch (pThis->Step) {
    case 0:
        func_0027C210(pThis, a);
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
        func_0025B150(&m);
        if (HH_ClassWrapper_Point_Clip_Judge(&m, (Vec4 *)((char *)a + 0x10), 1) == 0) {
            func_0027C7B0(pThis, a);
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
