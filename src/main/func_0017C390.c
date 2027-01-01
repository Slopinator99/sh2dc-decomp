/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 m[4]; } M4;
extern V4 D_010F6CD0;
extern f32 D_002D49A0, D_002D49A4, D_002D49A8, D_002D6E14;
s32 sh2gfw_Get_NightOrDay(void);
s32 func_0017BC70(void);
s32 DramaDemoNumber(void);
void func_002BDE48(M4 *, V4 *);
void func_0017B710(V4 *);
void func_002BDB88(V4 *, M4 *, V4 *);
void func_0017C390(void) {
    M4 m;
    V4 v;
    f32 *p;
    f32 lo;

    if (sh2gfw_Get_NightOrDay() && func_0017BC70() && !DramaDemoNumber()) {
        func_002BDE48(&m, &D_010F6CD0);
        func_0017B710(&v);
        func_002BDB88(&v, &m, &v);
        p = &v.z;
        if (*p <= (lo = D_002D49A8)) {
            *p = lo;
        } else if (!(*p < D_002D49A4)) {
            *p = D_002D49A4;
        }
        D_002D6E14 = D_002D49A0 + (D_002D49A4 - D_002D49A0) * (*p - lo) / (D_002D49A4 - lo);
    }
}
