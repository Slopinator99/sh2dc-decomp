/* CFLAGS: -O2,p --tu-context */
#include "types.h"

extern f32 D_12361F4;
extern f32 D_1137BAC;
extern volatile u32 D_11377C4;
extern volatile u32 D_11377CC;
extern f32 D_01F26530, D_01F26534, D_01F26538, D_01F2653C;
extern f32 D_01F265A0[3];
extern f32 D_01F26550[3];
extern f32 D_01F26570[3];
extern f32 D_01F26540[4];
extern f32 D_01F26560[4];
extern f32 D_01F26580[4];
extern f32 D_01F26590[3];
extern f32 D_2D6C30[4];
extern u8 D_2D6E00[4];
extern u8 D_2D6E30[4];
s32 EventProgressCheck(void);
void sh2gfw_Set_Fogfar(f32);
void sh2gfw_Set_FogNear(f32);
void sh2gfw_Set_FogMax(f32);
void sh2gfw_Set_FogMin();
void sceVu0CopyVector(f32 *, f32 *);
void sceVu0Normalize(f32 *, f32 *);
void sh2gfw_Set_PallarelLight(f32 *, f32 *, s32);
void fogSetColor(s32, s32, s32, s32);
void kari_sh2setGS_clearcolor(s32, s32, s32, s32);
void kari_sh2setGS_fogcolor(s32, s32, s32);

static f32 func_01F25D10(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    return fparg1 + (((fparg0 - fparg1) * (fparg4 - fparg3)) / (fparg2 - fparg3));
}

/* tu_context stands for an earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static u32 tu_context(f64 a, f64 b, f32 c) { b = a + b; return (u32)c + (b > 0); }
void func_01F25D40(void) {
    f32 v[4];
    f32 w[4];
    s32 n;
    s32 i;
    f32 t, b, z, a, o;
    s32 nb;
    f32 *p;
    u8 c;

    n = EventProgressCheck();
    a = D_12361F4;
    b = D_1137BAC;
    t = a - b;
    if (b <= 9.99999975e-05f) {
        t = 0.0f;
    } else if (((D_11377C4 >> 2) & 1) || !(t <= 300.0f)) {
        t = 300.0f;
    } else if (n < 8) {
        t = 0.0f;
    }
    if ((D_11377CC >> 27) & 1) {
        return;
    }
    sh2gfw_Set_Fogfar(D_01F26530);
    sh2gfw_Set_FogNear(D_01F26534);
    sh2gfw_Set_FogMax(D_01F26538);
    sh2gfw_Set_FogMin((D_01F2653C));
    t = func_01F25D10(1.0f, 0.0f, 300.0f, 0.0f, t);
    for (i = 0; i < 3; i++) {

        v[i] = func_01F25D10(D_01F265A0[i], 0.649999976f, 0.0f, 1.0f, t);
    }
    v[3] = 16.0f;
    sceVu0CopyVector(D_2D6C30, v);
    for (i = 0; i < 3; i++) {
        v[i] = func_01F25D10(D_01F26550[i], D_01F26570[i], 1.0f, 0.0f, t);
    }
    v[3] = 0.0f;
    i = 0;
    while (i < 4) {
        w[i] = func_01F25D10(D_01F26540[i], D_01F26560[i], 1.0f, 0.0f, t);
        i++;
    }
    sceVu0Normalize(w, w);
    sh2gfw_Set_PallarelLight(w, v, 1);
    fogSetColor((u32)(D_01F26580[0]), (u32)(D_01F26580[1]), (u32)(D_01F26580[2]),
                (u32)(D_01F26580[3]));
    for (i = 0; i < 4; i++) {
        v[i] = func_01F25D10(D_01F26580[i], 128.0f, 1.0f, 0.0f, t);
    }
    i = 0;
    while (i < 3) {
        c = (u32)(func_01F25D10(D_01F26590[i], 125.0f, 1.0f, 0.0f, t));
        D_2D6E00[i] = c;
        D_2D6E30[i] = c;
        i++;
    }
    kari_sh2setGS_clearcolor(D_2D6E30[0], D_2D6E30[1], D_2D6E30[2], D_2D6E30[3]);
    kari_sh2setGS_fogcolor(D_2D6E00[0], D_2D6E00[1], D_2D6E00[2]);
}
