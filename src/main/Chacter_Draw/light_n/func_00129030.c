/* CFLAGS: -O2,p */
#include "types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 type; s8 p4[0x3C]; f32 dir[4], vdir[4], color[4]; } Li;
extern f32 D_004515C8, D_004515D0[4], D_004515E0[4][4], D_00451620[4][4], D_00451410[4][4], D_00451490[4][4], D_010F6CD0[4][4], D_002D2590[4], D_002D25A0[4], D_002D25B0[4], D_002D25C0[4], zero_fmatrix[4][4], D_002D2620[4], D_002D2630[4];
void sceVu0CopyVector(f32 *, f32 *); void sceVu0CopyMatrix(f32 (*)[4], f32 (*)[4]); Li *LightPointer(s32); void sceVu0TransposeMatrix(f32 (*)[4], f32 (*)[4]); s32 CompareByIntensity(void *, void *); void qsort(void *, s32, s32, s32 (*)(void *, void *)); void sceVu0AddVector(f32 *, f32 *, f32 *); void sceVu0Normalize(f32 *, f32 *); f32 sceVu0InnerProduct(f32 *, f32 *); void sceVu0OuterProduct(f32 *, f32 *, f32 *);
static inline void mkview(FloatVec4 *m, f32 *up, f32 *dir) {
    if (dir[0] == 0.0f && dir[1] == 0.0f && dir[2] == 0.0f) {
        dir[0] = 1.0f;
    }
    sceVu0OuterProduct(m[0].v, up, dir);
    sceVu0OuterProduct(m[1].v, dir, m[0].v);
    sceVu0Normalize(m[0].v, m[0].v);
    sceVu0Normalize(m[1].v, m[1].v);
    sceVu0CopyVector(m[2].v, dir);
    sceVu0CopyVector(m[3].v, D_002D25C0);
    sceVu0TransposeMatrix((f32 (*)[4])m, (f32 (*)[4])m);
    sceVu0CopyVector(m[3].v, D_002D2630);
}
void UpdateReflections(void) {
    Li *a[12];
    f32 wvm[4][4];
    f32 vwm[4][4];
    f32 nlm[4];
    f32 nhm[4];
    s32 n;
    s32 i;
    Li *l;
    FloatVec4 *p0;
    FloatVec4 *p1;
    f32 *dir_y;
    f32 *dir_z;

    n = 0;
    D_004515C8 = 0.0f;
    sceVu0CopyVector(D_004515D0, D_002D2590);
    sceVu0CopyMatrix(D_004515E0, zero_fmatrix);
    for (i = 0; i < 12; i++) {
        Li *l = LightPointer(i);

        switch (l->type) {
        case 4:
            a[n] = l;
            n++;
            break;
        }
    }
    if (n != 0) {
        sceVu0CopyMatrix(wvm, D_010F6CD0);
        sceVu0TransposeMatrix(vwm, wvm);
        vwm[2][3] = 0.0f;
        vwm[1][3] = 0.0f;
        qsort(a, n, 4, CompareByIntensity);
        l = a[0];
        dir_z = vwm[2];
        sceVu0AddVector(nlm, l->dir, dir_z);
        sceVu0Normalize(nlm, nlm);
        sceVu0AddVector(nhm, l->vdir, D_002D25B0);
        sceVu0Normalize(nhm, nhm);
        {
            f32 *p = (f32 *)D_00451410;
            f32 *q = (f32 *)D_00451490;

            p[3] = nlm[0];
            p[7] = nlm[1];
            p[11] = nlm[2];
            q[3] = nhm[0];
            q[7] = nhm[1];
            q[11] = nhm[2];
        }
        D_004515C8 = sceVu0InnerProduct(l->color, D_002D2620);
        p0 = (FloatVec4 *)D_004515E0;
        p1 = (FloatVec4 *)D_00451620;
        dir_y = vwm[1];
        mkview(p0, dir_y, nlm);
        mkview(p1, D_002D25A0, nhm);
        sceVu0CopyVector(D_004515D0, l->color);
    }
}
