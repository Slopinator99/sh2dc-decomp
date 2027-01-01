/* CFLAGS: -O2,p */
/* Model3UpdateMatrices (src/Chacter_Draw/model3_sub_n.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))

typedef struct { f32 m[4][4]; } M4;
extern M4 D_002D2880;
extern M4 D_00451760;
extern s8 *D_0046FE80;
void func_002BDE48(M4 *, M4 *);
void func_002BDBB8(void *, M4 *, void *);
void func_00175D00(void *, M4 *, void *);
void func_0012AF40(s8 *a, s8 *b, s8 *c, s32 flag) {
    s32 n;
    s8 *mats;
    M4 t0;
    M4 t1;
    M4 k;
    s32 i;
    s8 *d;
    s8 *s;

    n = M2C_FIELD(a, s32 *, 0xC);
    mats = M2C_FIELD(b, s8 **, 8);
    k = D_002D2880;
    func_002BDE48(&t0, &D_00451760);
    func_002BDBB8(&t1, &t0, c);
    func_002BDBB8(D_0046FE80 + 0xE000, &t1, mats);
    t1.m[0][3] = t1.m[0][2];
    t1.m[1][3] = t1.m[1][2];
    t1.m[2][3] = t1.m[2][2];
    t1.m[3][3] = t1.m[3][2];
    if (flag) {
        for (i = 0; i < n; i++) {
            d = D_0046FE80 + i * 64;
            s = mats + i * 64;
            func_00175D00(s, &k, s);
            func_00175D00(d, &t1, s);
        }
    } else {
        for (i = 0; i < n; i++) {
            func_00175D00(D_0046FE80 + i * 64, &t1, mats + i * 64);
        }
    }
}
