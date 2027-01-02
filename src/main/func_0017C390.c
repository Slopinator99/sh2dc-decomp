/* CFLAGS: -O2,p */
/* drawUpdatePlayerDepth: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
extern V4 D_010F6CD0;
extern f32 D_002D49A0, D_002D49A4, D_002D49A8, D_002D6E14;
s32 sh2gfw_Get_NightOrDay(void);
s32 stageIsFogDark(void);
s32 DramaDemoNumber(void);
void sceVu0CopyMatrix(VecMtx4 *, V4 *);
void drawGetPlayerPos(V4 *);
void sceVu0ApplyMatrix(V4 *, VecMtx4 *, V4 *);
void drawUpdatePlayerDepth(void) {
    VecMtx4 m;
    V4 v;
    f32 *p;
    f32 lo;

    if (sh2gfw_Get_NightOrDay() && stageIsFogDark() && !DramaDemoNumber()) {
        sceVu0CopyMatrix(&m, &D_010F6CD0);
        drawGetPlayerPos(&v);
        sceVu0ApplyMatrix(&v, &m, &v);
        p = &v.z;
        if (*p <= (lo = D_002D49A8)) {
            *p = lo;
        } else if (!(*p < D_002D49A4)) {
            *p = D_002D49A4;
        }
        D_002D6E14 = D_002D49A0 + (D_002D49A4 - D_002D49A0) * (*p - lo) / (D_002D49A4 - lo);
    }
}
