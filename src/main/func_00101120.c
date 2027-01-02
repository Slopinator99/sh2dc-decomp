/* CFLAGS: -O2,p */
/* animeMatrixToAxis: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
void animeNormalizeXYZ();
static inline void outer(register f32 *b, register f32 *a, register f32 *d) {
    asm {
        .set noreorder
        lqc2 vf5, 0(a)
        lqc2 vf6, 0(b)
        vsub.w vf4, vf0, vf0
        vopmula.xyz ACC, vf5, vf6
        vopmsub.xyz vf4, vf6, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
void animeMatrixToAxis(f32 (*a)[4], f32 *r) {
    f32 m[4][4];
    s32 k;
    f32 c[9];
    f32 u[4];
    f32 v[4];
    f32 w[4];
    s32 i;
    s32 j;
    f32 max;

    m[0][0] = a[0][0] - 1.0f;
    m[0][1] = a[0][1];
    m[0][2] = a[0][2];
    m[1][0] = a[1][0];
    m[1][1] = a[1][1] - 1.0f;
    m[1][2] = a[1][2];
    m[2][0] = a[2][0];
    m[2][1] = a[2][1];
    m[2][2] = a[2][2] - 1.0f;
    c[0] = m[1][1] * m[2][2] - m[2][1] * m[1][2];
    c[1] = m[0][1] * m[2][2] - m[2][1] * m[0][2];
    c[2] = m[0][1] * m[1][2] - m[1][1] * m[0][2];
    c[3] = m[1][0] * m[2][2] - m[2][0] * m[1][2];
    c[4] = m[0][0] * m[2][2] - m[2][0] * m[0][2];
    c[5] = m[0][0] * m[1][2] - m[1][0] * m[0][2];
    c[6] = m[1][0] * m[2][1] - m[2][0] * m[1][1];
    c[7] = m[0][0] * m[2][1] - m[2][0] * m[0][1];
    c[8] = m[0][0] * m[1][1] - m[1][0] * m[0][1];
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (c[j + i * 3] < 0.0f) {
                c[j + i * 3] = -c[j + i * 3];
            }
        }
    }
    k = 0;
    max = c[0];
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (max < c[j + i * 3]) {
                k = j + i * 3;
                max = c[j + i * 3];
            }
        }
    }
    switch (k) {
    case 6:
    case 7:
    case 8:
        u[0] = m[0][0];
        u[1] = m[1][0];
        u[2] = m[2][0];
        v[0] = m[0][1];
        v[1] = m[1][1];
        v[2] = m[2][1];
        break;
    case 3:
    case 4:
    case 5:
        u[0] = m[0][0];
        u[1] = m[1][0];
        u[2] = m[2][0];
        v[0] = m[0][2];
        v[1] = m[1][2];
        v[2] = m[2][2];
        break;
    case 0:
    case 1:
    case 2:
        u[0] = m[0][1];
        u[1] = m[1][1];
        u[2] = m[2][1];
        v[0] = m[0][2];
        v[1] = m[1][2];
        v[2] = m[2][2];
        break;
    }
    outer(v, u, w);
    animeNormalizeXYZ(r, w);
}
