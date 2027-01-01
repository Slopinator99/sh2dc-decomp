/* CFLAGS: -O2,p */
/* vcMoveAndSetCamera (src/view/vc_util.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct {
    f32 x0[4];
    s8 p10[4];
    f32 x14;
    s8 p18[0xC];
    f32 x24;
    s8 p28[0xC];
    f32 x34;
    f32 x38;
} CharaWork;
typedef struct { f32 x0; f32 x4; f32 x8; f32 xC; } RefParam;
typedef struct {
    f32 x0[4];
    f32 x10[4][4];
    f32 x50[4][4];
    s8 p90[0x20];
    f32 xB0[4][4];
    s8 pF0[0x50];
} View;

extern u16 D_010F6DD8;
extern RefParam D_01101970;
extern CharaWork D_01101980;
extern f32 D_011019C0[4];
extern s32 D_011019D0;
extern s32 D_011019D4;
extern f32 D_011019D8;
extern u8 D_012361E0;
extern f32 D_0120D8F0[4][4];
extern f32 pjames_rg_anim[4][4];
extern f32 D_0120D970[4][4];
void func_00261AB0(void);
s32 vcExecCamera(void);
void vcMakeHeroHeadPos(f32 *);
void vcSetFirstCamWork(f32 *, f32, s32);
void vcSetRefPosAndCamPosAngByPad(f32 *, RefParam *);
void vcSetRefPosAndSysRef2CamParam(f32 *, RefParam *, s32, s32, s32, s32, s32, s32);
void vcSetSubjChara(CharaWork *, f32, f32, f32, f32 *, f32, f32, f32, f32, f32, f32);
void vwSetCoordRefAndEntou(void *, f32 *, f32, f32, f32, f32);
void vwSetViewInfo(void);

void vcMoveAndSetCamera(s32 demo, s32 unused, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    VuVec first;
    VuVec head;
    View view __attribute__((aligned(16)));
    VuVec ofs;
    CharaWork *chara;
    f32 foot;
    f32 low;
    f32 high;

    func_00261AB0();
    switch (D_011019D0) {
    default:
        D_011019D0 = 0;
        first[0] = 3500.0f + D_01101980.x0[0];
        first[1] = -1100.0f;
        first[2] = D_01101980.x0[2];
        first[3] = 1.0f;
        vcSetFirstCamWork(first, D_01101980.x14, 0);
        /* fallthrough */
    case 0:
        chara = &D_01101980;
        if (demo != 0) {
            head[0] = chara->x0[0];
            head[1] = -950.0f + chara->x0[1];
            head[2] = chara->x0[2];
            head[3] = 1.0f;
            foot = -2.0f;
        } else {
            foot = chara->x0[1];
            vcMakeHeroHeadPos(head);
        }
#ifndef VERSION_2001
        if (D_012361E0 < 0x35) {
            low = chara->x0[1] - 937.5f;
        } else {
            low = chara->x0[1] - 812.5f;
        }
#else
        low = chara->x0[1] - 937.5f;
#endif
        high = chara->x0[1] + -250.0f * D_011019D8;
        if (D_011019D8 > 0.0f) {
            D_010F6DD8 |= 0x100;
        } else {
            D_010F6DD8 &= ~0x100;
        }
        vcSetSubjChara(chara, high, low, foot, head, chara->x34, chara->x38, chara->x24, chara->x14, 2.0943952f, 5500.0f);
        D_011019D4 = vcExecCamera();
        break;
    case 1:
        vcSetRefPosAndSysRef2CamParam(D_011019C0, &D_01101970, a, b, c, d, e, f);
        vwSetCoordRefAndEntou(0, D_011019C0, D_01101970.x0, D_01101970.x4, D_01101970.xC, D_01101970.x8);
        break;
    case 2:
        vcSetRefPosAndCamPosAngByPad(D_011019C0, &D_01101970);
        break;
    case 3:
        vcSetRefPosAndSysRef2CamParam(D_011019C0, &D_01101970, a, b, c, d, e, f);
        vuCopyMatrix(view.x50, D_0120D8F0);
        vuCopyMatrix(view.x10, pjames_rg_anim);
        vuCopyMatrix(view.xB0, D_0120D970);
        vuUnitW(ofs);
        ofs[1] = -75.0f;
        ofs[2] = 500.0f;
        {
#ifndef VERSION_2001
            f32 height = -100.0f;
#endif
            f32 dist = 500.0f;
            f32 ang = 2.8797932f;
            f32 tilt = 0.0f;
#ifdef VERSION_2001
            f32 height = -100.0f;
#endif

            vwSetCoordRefAndEntou(&view, ofs, ang, tilt, height, dist);
        }
        break;
    }
    vwSetViewInfo();
}
