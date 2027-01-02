/* CFLAGS: -O2,p --tu-context */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
#define NULL ((void *)0)

extern f32 D_01F2E820, D_01F2E824, D_01F2E828, D_01F2E82C;
extern f32 D_2D6B38;
extern f32 D_01F2E8E0[3];
extern f32 D_01F2E840[3];
extern f32 D_01F2E860[3];
extern f32 D_01F2E830[4];
extern f32 D_01F2E850[4];
extern f32 D_01F2E8C0[4];
extern f32 D_01F2E8D0[3];
extern f32 D_2D6C30[4];
extern u8 D_2D6E00[4];
extern u8 D_2D6E30[4];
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

/* tu_context stands for an earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
static f32 func_01F29FA0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    return fparg1 + (((fparg0 - fparg1) * (fparg4 - fparg3)) / (fparg2 - fparg3));
}

void func_01F29FD0(f32 t) {
    f32 v[4];
    f32 w[4];
    s32 i;
    u8 c;

    sh2gfw_Set_Fogfar(D_01F2E820);
    sh2gfw_Set_FogNear(D_01F2E824);
    sh2gfw_Set_FogMax(D_01F2E828);
    sh2gfw_Set_FogMin(D_01F2E82C);
    D_2D6B38 = 7500.0f;
    t = func_01F29FA0(1.0f, 0.0f, 300.0f, 0.0f, t);
    for (i = 0; i < 3; i++) {
        { f32 q3 = 1.0f; f32 q2 = 0.0f; v[i] = func_01F29FA0(D_01F2E8E0[i], 0.65f, q2, q3, t); }
    }
    v[3] = 16.0f;
    sceVu0CopyVector(D_2D6C30, v);
    for (i = 0; i < 3; i++) {
        v[i] = func_01F29FA0(D_01F2E840[i], D_01F2E860[i], 1.0f, 0.0f, t);
    }
    v[3] = 0.0f;
    for (i = 0; i < 4; i++) {
        { f32 q3 = 0.0f; f32 q2 = 1.0f; w[i] = func_01F29FA0(D_01F2E830[i], D_01F2E850[i], q2, q3, t); }
    }
    sceVu0Normalize(w, w);
    sh2gfw_Set_PallarelLight(w, v, 1);
    for (i = 0; i < 4; i++) {
        { f32 q1 = 128.0f; f32 q3 = 0.0f; v[i] = func_01F29FA0(D_01F2E8C0[i], q1, 1.0f, q3, t); }
    }
    fogSetColor((u32)(v[0]), (u32)(v[1]), (u32)(v[2]), (u32)(v[3]));
    for (i = 0; i < 3; i++) {
        { f32 q3 = 0.0f; f32 q2 = 1.0f; c = (u32)(func_01F29FA0(D_01F2E8D0[i], 125.0f, q2, q3, t)); }
        D_2D6E00[i] = c;
        D_2D6E30[i] = c;
    }
    kari_sh2setGS_clearcolor(D_2D6E30[0], D_2D6E30[1], D_2D6E30[2], D_2D6E30[3]);
    kari_sh2setGS_fogcolor(D_2D6E00[0], D_2D6E00[1], D_2D6E00[2]);
}
