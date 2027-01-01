/* CFLAGS: -O2,p */
#include "version.h"
#include "sh2_types.h"
/* vcRetCirRadiusReduction (src/view/vc_newest.c, beta debug symbols) */
typedef struct {
    char pad00[0x48];
    int x48;            /* 0x48 */
} VcRoad;
float shAtan2(float y, float x);  /* shAtan2 */
float shSinF(float a);           /* shSinF */
float shCosF(float a);           /* shCosF */
float shAngleRegulate(float a);           /* shAngleRegulate */
extern float D_003C8ED0[];

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

float vcRetCirRadiusReduction(_VC_WORK *vc) {
    float k;
    float ang;
    register float d;
    register float z;
    register float x;
    register float r;
    register float *b;
    register float *a;

    a = vc->cam_pos;
    b = vc->chara_pos;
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
    ang = shAtan2(vc->chara_pos[2] - vc->cam_pos[2], vc->chara_pos[0] - vc->cam_pos[0]);
    k = D_003C8ED0[((VcRoad *)vc->cur_near_road.road_p)->x48];
    x = r * shSinF(ang) + k * shSinF(vc->chara_eye_ang_y);
    z = r * shCosF(ang) + k * shCosF(vc->chara_eye_ang_y);
    asm {
        ASM_NOREORDER
        mula.s x, x
        madd.s d, z, z
        sqrt.s d, d
        nop
        ASM_REORDER
    }
    {
        float q = fabsf(shAngleRegulate(vc->chara_eye_ang_y - ang) / 3.1415927f);
        q = 1.0f - q;
        return d * q;
    }
}
