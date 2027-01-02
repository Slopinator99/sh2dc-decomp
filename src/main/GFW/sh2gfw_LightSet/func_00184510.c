/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
extern f32 D_0; void sceVu0MulMatrix(f32 (*)[4], f32 (*)[4], f32 (*)[4]); void sceVu0ApplyMatrix(f32 *, f32 (*)[4], f32 *); void sceVu0CopyVector(f32 *, f32 *); void sceVu0FTOI0Vector(s32 *, f32 *); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0AddVector(f32 *, f32 *, f32 *);
typedef struct { f32 color[4]; f32 p10[8]; f32 decayparm_fl32_0, decayparm_fl32_1, decayparm_fl32_2, decayparm_fl32_3; } Lv; typedef struct { f32 m0[3][4]; f32 spot_pos[4], spot_color[4], color0[4], color1[4], view_pos[4], ambient[4], x90[4], xA0[8], xC0[4], xD0[4], xE0[4]; f32 xF0, xF4; s32 jms_spot_on, xFC; f32 jms_light_pos[4], jms_light_dir[4]; } Sp; typedef struct { s8 p[0xAE0]; f32 xAE0[4][4]; s8 pB20[0x40]; Sp light; } Bm; 
extern s16 D_00E55CD8; extern Lv D_00E55D80, D_00E55C80; extern f32 D_00E55C90[], D_00E55CA0[], D_00E55CB0, D_00E55CB4, D_00E55CB8, D_002D4A60, D_002D6C50[], D_002D6C60[], D_002D6C40[]; extern QuadWordU D_002D4A80, D_00E82590;
void sh2gde_get_spotposdir(f32 *, f32 *); s32 drawEnvIsSubScenario(void); f32 *sh2gde_Get_BGSpotPos(void); f32 *drawEnvGetParamE0(void); f32 *drawEnvGetParamD0(void); f32 *drawEnvGetParamC0(void); void sh2gde_getCameraDir(f32 *); void vwGetViewPosition(f32 *); void sh2gfw_Vu0NormalLightPhongMatrix(Sp *, f32 *, f32 *, f32 *, f32 *); void shGetJamesLightPosOriginal(f32 *, f32 *); f32 sh2gfw_Get_GunLight(void); f32 sh2gfw_Get_DarkTrimFactor(void); s32 sh2gfw_Check_JmsSpotOnOff(void);
void sh2gfw_setsp1para2LGT_blk(void *bm_, Lv *slv, f32 *l0, f32 *c0, f32 *l1, f32 *c1, f32 *amb) {
    f32 work[4][4];
    f32 dir[4];
    f32 pos[4];
    f32 tmp[4];
    V2001(f32 v[4];, )
    QuadWordU g;
    f32 iv[4];
    f32 alpha;
    Bm *bm = bm_;
    f32 d;
    Sp *sp;
    f32 gref;

    sh2gde_get_spotposdir(pos, dir);
    if (D_00E55CD8) {
        slv = &D_00E55D80;
        if (pos[3] != 1.0f) {
            pos[3] = 1.0f;
        }
#ifndef VERSION_2001
    } else if (drawEnvIsSubScenario()) {
        sceVu0CopyVector(D_00E55C80.color, sh2gde_Get_BGSpotPos());
        sceVu0CopyVector(D_00E55C90, drawEnvGetParamE0());
        sceVu0CopyVector(D_00E55CA0, drawEnvGetParamD0());
        sceVu0CopyVector(v, drawEnvGetParamC0());
        D_00E55CB0 = v[2];
        D_00E55CB4 = v[0];
        D_00E55CB8 = v[3];
        slv = &D_00E55C80;
#endif
    }
    sp = &bm->light;
    sh2gde_getCameraDir(work[3]);
    sceVu0ApplyMatrix(work[0], bm->xAE0, dir);
    sceVu0ApplyMatrix(work[1], bm->xAE0, l0);
    sceVu0ApplyMatrix(work[2], bm->xAE0, l1);
    vwGetViewPosition(dir);
    sceVu0ApplyMatrix(sp->view_pos, bm->xAE0, dir);
    sh2gfw_Vu0NormalLightPhongMatrix(sp, work[0], work[1], work[2], work[3]);
    sceVu0ApplyMatrix(sp->spot_pos, bm->xAE0, pos);
    shGetJamesLightPosOriginal(work[0], work[1]);
    work[1][3] = 0.0f;
    work[0][3] = 1.0f;
    sceVu0ApplyMatrix(sp->jms_light_pos, bm->xAE0, work[0]);
    sceVu0ApplyMatrix(sp->jms_light_dir, bm->xAE0, work[1]);
    g = D_002D4A80;
    sp->x90[1] = -slv->decayparm_fl32_1;
    d = 1.0f / (slv->decayparm_fl32_0 - slv->decayparm_fl32_2);
    sp->xA0[0] = d;
    sp->x90[0] = -d * slv->decayparm_fl32_2;
    D_00E82590 = g;
    alpha = slv->color[3];
    sceVu0ScaleVector(sp->spot_color, slv->color, 4.0f);
    sceVu0ScaleVector(sp->color0, c0, 4.0f);
    sceVu0ScaleVector(sp->color1, c1, 4.0f);
    sceVu0ScaleVector(iv, amb, 4.0f);
    gref = 2.0f * sh2gfw_Get_GunLight();
    iv[0] += gref;
    iv[1] += gref;
    iv[2] += gref;
    sceVu0CopyVector(sp->ambient, iv);
    sceVu0CopyVector(sp->xE0, D_002D6C50);
    sp->xE0[0] += gref;
    sp->xE0[1] += gref;
    sp->xE0[2] += gref;
    sceVu0ScaleVector(tmp, amb, 4.0f * D_002D4A60 * sh2gfw_Get_DarkTrimFactor());
    tmp[3] = 0.0f;
    sceVu0AddVector(sp->ambient, sp->ambient, tmp);
    sceVu0ScaleVector(tmp, D_002D6C50, D_002D4A60 * sh2gfw_Get_DarkTrimFactor());
    tmp[3] = 0.0f;
    sceVu0AddVector(sp->xE0, sp->xE0, tmp);
    sceVu0CopyVector(sp->xD0, D_002D6C60);
    sceVu0CopyVector(sp->xC0, D_002D6C40);
    sp->spot_color[3] = alpha;
    sp->xF0 = 128.0f;
    sp->xF4 = 127.0f;
    sp->jms_spot_on = sh2gfw_Check_JmsSpotOnOff();
    sp->xFC = 0x7F;
}
