/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI)));
extern f32 D_0; void func_002BDBB8(f32 (*)[4], f32 (*)[4], f32 (*)[4]); void func_002BDB88(f32 *, f32 (*)[4], f32 *); void func_002BDE38(f32 *, f32 *); void func_002BDE80(s32 *, f32 *); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDDA8(f32 *, f32 *, f32 *);
typedef struct { f32 x0[4]; f32 p10[8]; f32 x30, x34, x38, x3C; } Lv; typedef struct { f32 m0[3][4]; f32 x30[4], x40[4], x50[4], x60[4], x70[4], x80[4], x90[4], xA0[8], xC0[4], xD0[4], xE0[4]; f32 xF0, xF4; s32 xF8, xFC; f32 x100[4], x110[4]; } Sp; typedef struct { s8 p[0xAE0]; f32 xAE0[4][4]; s8 pB20[0x40]; Sp xB60; } Bm; typedef struct { u128 q; } V;
extern s16 D_00E55CD8; extern Lv D_00E55D80, D_00E55C80; extern f32 D_00E55C90[], D_00E55CA0[], D_00E55CB0, D_00E55CB4, D_00E55CB8, D_002D4A60, D_002D6C50[], D_002D6C60[], D_002D6C40[]; extern V D_002D4A80, D_00E82590;
void sh2gde_get_spotposdir(f32 *, f32 *); s32 func_00241360(void); f32 *sh2gde_Get_BGSpotPos(void); f32 *func_0017BBE0(void); f32 *func_0017BBB0(void); f32 *func_0017BC40(void); void sh2gde_getCameraDir(f32 *); void vwGetViewPosition(f32 *); void sh2gfw_Vu0NormalLightPhongMatrix(Sp *, f32 *, f32 *, f32 *, f32 *); void shGetJamesLightPosOriginal(f32 *, f32 *); f32 sh2gfw_Get_GunLight(void); f32 sh2gfw_Get_DarkTrimFactor(void); s32 sh2gfw_Check_JmsSpotOnOff(void);
void sh2gfw_setsp1para2LGT_blk(void *bm_, Lv *slv, f32 *l0, f32 *c0, f32 *l1, f32 *c1, f32 *amb) {
    f32 work[4][4];
    f32 dir[4];
    f32 pos[4];
    f32 tmp[4];
    V2001(f32 v[4];, )
    V g;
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
    } else if (func_00241360()) {
        func_002BDE38(D_00E55C80.x0, sh2gde_Get_BGSpotPos());
        func_002BDE38(D_00E55C90, func_0017BBE0());
        func_002BDE38(D_00E55CA0, func_0017BBB0());
        func_002BDE38(v, func_0017BC40());
        D_00E55CB0 = v[2];
        D_00E55CB4 = v[0];
        D_00E55CB8 = v[3];
        slv = &D_00E55C80;
#endif
    }
    sp = &bm->xB60;
    sh2gde_getCameraDir(work[3]);
    func_002BDB88(work[0], bm->xAE0, dir);
    func_002BDB88(work[1], bm->xAE0, l0);
    func_002BDB88(work[2], bm->xAE0, l1);
    vwGetViewPosition(dir);
    func_002BDB88(sp->x70, bm->xAE0, dir);
    sh2gfw_Vu0NormalLightPhongMatrix(sp, work[0], work[1], work[2], work[3]);
    func_002BDB88(sp->x30, bm->xAE0, pos);
    shGetJamesLightPosOriginal(work[0], work[1]);
    work[1][3] = 0.0f;
    work[0][3] = 1.0f;
    func_002BDB88(sp->x100, bm->xAE0, work[0]);
    func_002BDB88(sp->x110, bm->xAE0, work[1]);
    g = D_002D4A80;
    sp->x90[1] = -slv->x34;
    d = 1.0f / (slv->x30 - slv->x38);
    sp->xA0[0] = d;
    sp->x90[0] = -d * slv->x38;
    D_00E82590 = g;
    alpha = slv->x0[3];
    func_002BDDF0(sp->x40, slv->x0, 4.0f);
    func_002BDDF0(sp->x50, c0, 4.0f);
    func_002BDDF0(sp->x60, c1, 4.0f);
    func_002BDDF0(iv, amb, 4.0f);
    gref = 2.0f * sh2gfw_Get_GunLight();
    iv[0] += gref;
    iv[1] += gref;
    iv[2] += gref;
    func_002BDE38(sp->x80, iv);
    func_002BDE38(sp->xE0, D_002D6C50);
    sp->xE0[0] += gref;
    sp->xE0[1] += gref;
    sp->xE0[2] += gref;
    func_002BDDF0(tmp, amb, 4.0f * D_002D4A60 * sh2gfw_Get_DarkTrimFactor());
    tmp[3] = 0.0f;
    func_002BDDA8(sp->x80, sp->x80, tmp);
    func_002BDDF0(tmp, D_002D6C50, D_002D4A60 * sh2gfw_Get_DarkTrimFactor());
    tmp[3] = 0.0f;
    func_002BDDA8(sp->xE0, sp->xE0, tmp);
    func_002BDE38(sp->xD0, D_002D6C60);
    func_002BDE38(sp->xC0, D_002D6C40);
    sp->x40[3] = alpha;
    sp->xF0 = 128.0f;
    sp->xF4 = 127.0f;
    sp->xF8 = sh2gfw_Check_JmsSpotOnOff();
    sp->xFC = 0x7F;
}
