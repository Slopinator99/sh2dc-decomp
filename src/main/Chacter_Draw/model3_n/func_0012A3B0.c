/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[8]; } V8; typedef struct { s8 p0[0xE040]; V8 xE040, xE060, xE080; u64 tex[72]; } Sb; extern Sb *D_0046FE80;
typedef struct { f32 m[16]; } M;
extern M D_00451750, D_00451760, dbg_font_y, D_004517E0, D_00451820, D_010F6CD0, D_00E829A0, D_00E82A20; extern f32 D_002D6B2C, D_002D6B38, D_002D6E10, D_002D6E14, D_002D6E18, D_002D6E1C; extern s32 D_0045186C;
void vwGetViewPosition(M *); void sceVu0CopyMatrix(M *, M *); void sceVu0InversMatrix(M *, M *); s32 modelGetFogColor(void); void ModelCommonWorkFlip(void);
static inline f32 fa(f32 d, f32 c, f32 b, f32 a) {
    return a * b * (d - c) / (a - b);
}
static inline f32 fb(f32 d, f32 c, f32 b, f32 a) {
    return (a * c - b * d) / (a - b);
}
static inline f32 inv(f32 x) {
    return 1.0f / x;
}
void sh2_Model_MakeMatrixParams(void) {
    f32 ftmp[1];
    f32 *m = (f32 *)&dbg_font_y;
    f32 nearz = D_002D6B2C;
    f32 farz = D_002D6B38;
    Sb *old;

    vwGetViewPosition(&D_00451750);
    sceVu0CopyMatrix(&D_00451760, &D_010F6CD0);
    sceVu0CopyMatrix(&dbg_font_y, &D_00E829A0);
    sceVu0CopyMatrix(&D_004517E0, &D_00E82A20);
    sceVu0InversMatrix(&D_00451820, &D_00451760);
    D_0045186C = modelGetFogColor();
    ftmp[0] = 1.0f / (farz - nearz);
    {
        f32 *p = D_0046FE80->xE040.v;

        p[0] = m[0];
        p[1] = m[5];
        p[2] = m[14];
        p[3] = D_002D6E10 * D_002D6E14 * (D_002D6E1C - D_002D6E18) / (D_002D6E10 - D_002D6E14);
        p[4] = m[8];
        p[5] = m[9];
        p[6] = m[10];
        { f32 b = D_002D6E14; f32 a = D_002D6E10; f32 c = D_002D6E18; p[7] = (a * c - b * D_002D6E1C) / (a - b); }
    }
    {
        f32 *p = D_0046FE80->xE060.v;

        p[0] = 2.0f * m[0] / 512.0f;
        p[1] = 2.0f * m[5] / 448.0f;
        p[2] = ftmp[0] * (farz + nearz);
        p[3] = 1.0f;
        p[4] = 0.0f;
        p[5] = 0.0f;
        p[6] = ftmp[0] * (-2.0f * (farz * nearz));
        p[7] = 0.0f;
    }
    {
        f32 *p = D_0046FE80->xE080.v;

        p[0] = 2.0f * m[0] / 4080.0f;
        p[1] = 2.0f * m[5] / 4080.0f;
        p[2] = ftmp[0] * (farz + nearz);
        p[3] = 1.0f;
        p[4] = 0.0f;
        p[5] = 0.0f;
        p[6] = ftmp[0] * (-2.0f * (farz * nearz));
        p[7] = 0.0f;
    }
    old = D_0046FE80;
    ModelCommonWorkFlip();
    D_0046FE80->xE040 = old->xE040;
    D_0046FE80->xE060 = old->xE060;
    D_0046FE80->xE080 = old->xE080;
}
