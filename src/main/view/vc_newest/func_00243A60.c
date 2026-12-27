/* CFLAGS: -O2,p */
#include "version.h"
/* vcRetCirRadiusReduction (src/view/vc_newest.c, beta debug symbols) */
typedef struct {
    char pad00[0x48];
    int x48;            /* 0x48 */
} VcRoad;
typedef struct {
    char pad0000[0x70];
    float pos[4];       /* 0x0070 */
    char pad0080[0x120];
    float tgt[4];       /* 0x01A0 */
    char pad01B0[0x2C];
    float ang;          /* 0x01DC */
    char pad01E0[0xA850];
    VcRoad *road;       /* 0xAA30 */
} VcWork;
float func_00175220(float y, float x);  /* shAtan2 */
float func_00175440(float a);           /* shSinF */
float func_001754F0(float a);           /* shCosF */
float func_001751B0(float a);           /* shAngleRegulate */
extern float D_003C8ED0[];

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

float func_00243A60(VcWork *vc) {
    float k;
    float ang;
    register float d;
    register float z;
    register float x;
    register float r;
    register float *b;
    register float *a;

    a = vc->pos;
    b = vc->tgt;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    r = r / 2.0f;
    ang = func_00175220(vc->tgt[2] - vc->pos[2], vc->tgt[0] - vc->pos[0]);
    k = D_003C8ED0[vc->road->x48];
    x = r * func_00175440(ang) + k * func_00175440(vc->ang);
    z = r * func_001754F0(ang) + k * func_001754F0(vc->ang);
    asm {
        ASM_NOREORDER
        mula.s x, x
        madd.s d, z, z
        sqrt.s d, d
        nop
        ASM_REORDER
    }
    {
        float q = fabsf(func_001751B0(vc->ang - ang) / 3.1415927f);
        q = 1.0f - q;
        return d * q;
    }
}
