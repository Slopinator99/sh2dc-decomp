/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef unsigned long long u64;
typedef struct { s32 x0; s8 p4[0xC]; f32 x10[4]; f32 x20[4]; void *x30; } __attribute__((aligned(16))) ClHit;
typedef struct { s32 x0; s32 x4; s32 x8; s8 pC[0x34]; f32 x40[3][4]; } Drops;
typedef struct { s8 p0[0xC]; s32 xC; s8 p10[0x30]; Drops x40; } Rain;
extern u64 *D_0064D810;
extern f32 D_010F6CD0[4][4];
extern f32 D_00E829E0[4][4];
extern s32 D_011C1DB0;
extern f32 D_011C1DC0[4];
extern f32 D_011C1DD0[4];
extern f32 D_011C1DE0[4];
extern f32 D_011C1DF0[4];
extern f32 D_011C1E00[4];
extern f32 D_011C1E10[4][4];
f32 Se2dManageDataTimer(s32, s32);
void SeCallPos(s32, f32 *, s32, f32);
void vcGetNowCamPos(f32 *);
void vwGetViewAngle(f32 *);
void HH_ClassWrapper_AmbientColor_Get(f32 *);
s32 func_0025B420(void);
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(f32 *, f32 *, f32 *, f32 *);
void func_002BDE48(void *, void *);
void shMulMatrix(void *, void *, void *);
void shRotMatrixY(void *, void *, f32);
void spkOpenDGiftag(u64, u64, s32, s32);
void spkCloseGiftag(void);
f32 shRandF(void);
f32 shGetFPS(void);
void efRainDropDrawLINE(f32 *);
s32 efRainDropDrawSpray(Drops *);
void func_00215180(Drops *, f32 *);
void clCheckHitEyesOnlyFloorCeil(ClHit *, f32 *, f32 *);
static inline void gsPush(u64 v) {
    register u64 a = v;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = a;
}

void func_00214C20(Rain *p) {
    VuVec a;
    VuVec b;
    u8 col[4] __attribute__((aligned(16)));
    VuVec cam;
    ClHit hit;
    s32 i;
    Drops *q;
    f32 d;

    if (Se2dManageDataTimer(0x427B, 0) < 0.0f) {
        SeCallPos(0x427B, 0, 8, 0.5f);
    }
    q = &p->x40;
    vcGetNowCamPos(cam);
    col[0] = 0x80;
    col[1] = 0x80;
    col[2] = 0x80;
    col[3] = 0x80;
    if (q->x8 != 0) {
        D_011C1DC0[0] = 1.5f;
        D_011C1DC0[1] = 1.5f;
        D_011C1DC0[2] = 1.5f;
        D_011C1DC0[3] = 1.0f;
    } else {
        HH_ClassWrapper_AmbientColor_Get(D_011C1DC0);
    }
    D_011C1DB0 = func_0025B420();
    if (D_011C1DB0 != 0) {
        HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(D_011C1DD0, D_011C1DE0, D_011C1DF0, D_011C1E00);
    }
    func_002BDE48(D_011C1E10, D_00E829E0);
    shMulMatrix(D_011C1E10, D_011C1E10, D_010F6CD0);
    spkOpenDGiftag(0x1000000000008000, 0xE, 0x80000000, 0);
    gsPush(0x8000000044);
    gsPush(0x42);
    gsPush(0x70003);
    gsPush(0x47);
    switch (p->xC) {
    case 0: {
        VuVec ang;
        VuVec v;
        float m[4][4] __attribute__((aligned(16)));

        vuUnitW(v);
        v[2] = 1000.0f;
        vwGetViewAngle(ang);
        vuUnitMatrix(m);
        shRotMatrixY(m, m, ang[1]);
        vuApplyMatrix(v, m, v);
        vuAdd(cam, cam, v);
        for (i = 0; i < 3; i++) {
            q->x40[i][0] = cam[0] + 500.0f * (5.0f * (shRandF() - 0.5f));
            q->x40[i][1] = cam[1] + -1.0f * (500.0f * (8.0f * (shRandF() - 0.5f))) - 1000.0f;
            q->x40[i][2] = cam[2] + 500.0f * (5.0f * (shRandF() - 0.5f));
            q->x40[i][3] = 1.0f;
        }
        q->x4 = 0;
        p->xC++;
        break;
    }
    case 1:
        d = 4000.0f / shGetFPS();
        for (i = 0; i < 3; i++) {
            q->x40[i][1] += d;
            vuCopy(a, q->x40[i]);
            vuCopy(b, q->x40[i]);
            b[1] += 100.0f;
            efRainDropDrawLINE(a);
        }
        a[1] -= 250.0f;
        clCheckHitEyesOnlyFloorCeil(&hit, a, b);
        if (hit.x0 == 1) {
            func_00215180(q, hit.x10);
            p->xC++;
        } else if (b[1] >= 2500.0f + cam[1]) {
            p->xC = 0;
        }
        break;
    case 2:
        if (efRainDropDrawSpray(q)) {
            p->xC = 0;
        }
        break;
    }
    spkCloseGiftag();
}
