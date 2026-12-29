/* CFLAGS: -O2,p */
/* vcRenewalCamMatAng (src/view/vc_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
f32 shAngleRegulate(f32);
void vcMakeNewBaseCamAng(void *, u8, void *);
void vcMakeOfsCamTgtAng(void *, void *, void *);
void vcMakeOfsCam2CharaBottomAndTopAngByBaseMatT(f32, f32, void *, void *, void *, void *, void *);
void vcAdjCamOfsAngByCharaInScreen(void *, void *, void *, void *);
s32 vwRotMatrixYXZ();
s32 vcCorrectCamMatAngForcibly();
extern unsigned short D_010F6DD8;
typedef int u128 __attribute__((mode(TI)));
s32 vbTransposeMatrixWithoutTr();
s32 vcRenewalBaseCamAngAndAdjustOfsCamAng();
s32 vcAdjCamOfsAngByOfsAngSpd();
s32 func_001A4540();
typedef struct { s8 p0[0x58]; f32 x58; } S1;
typedef struct { s8 p0[0x8]; u16 x8; s8 pA[0x126]; f32 x130; f32 x134; f32 x138; s8 p13C[0x4]; u128 x140; f32 x150; f32 x154; f32 x158; s8 p15C[0x54]; f32 x1B0; f32 x1B4; s8 p1B8[0xA878]; S1 *xAA30; } Arg0;
void vcRenewalCamMatAng(Arg0 *arg0, s32 arg1, u8 arg2, s32 arg3) {
    VuVec sp40;
    VuVec sp50;
    float sp60[16] __attribute__((aligned(16)));
    VuVec spA0;
    VuVec spB0;

    vcMakeNewBaseCamAng(sp50, arg2, arg0);
    if ((sp50[0] != arg0->x150) || (sp50[1] != arg0->x154) || (sp50[2] != arg0->x158)) {
        vcRenewalBaseCamAngAndAdjustOfsCamAng(arg0, sp50);
    }
    vuUnitMatrix(sp60);
    vwRotMatrixYXZ((void *)((s8 *)arg0 + 0x150), sp60);
    vbTransposeMatrixWithoutTr(sp60, sp60);
    vcMakeOfsCamTgtAng(sp40, sp60, arg0);
    if (arg3 != 0) {
        vcMakeOfsCam2CharaBottomAndTopAngByBaseMatT(arg0->x1B0 + arg0->xAA30->x58, arg0->x1B4, spA0, spB0, sp60, (s8 *)arg0 + 0x70, (s8 *)arg0 + 0x1A0);
        vcAdjCamOfsAngByCharaInScreen(sp40, spA0, spB0, arg0);
    }
    if (arg0->x8 & 8) {
        vuCopy((s8 *)arg0 + 0x130, sp40);
        arg0->x140 = 0;
    } else {
        vcAdjCamOfsAngByOfsAngSpd((s8 *)arg0 + 0x130, (s8 *)arg0 + 0x140, sp40, arg1);
    }
    if (!(D_010F6DD8 & 3)) {
        vcCorrectCamMatAngForcibly((void *)((s8 *)arg0 + 0x130), arg0->xAA30);
    }
    func_001A4540((s8 *)arg0 + 0xE0, (s8 *)arg0 + 0xF0, sp50, (s8 *)arg0 + 0x130, (s8 *)arg0 + 0x70);
    arg0->x130 = shAngleRegulate(arg0->x130);
    arg0->x134 = shAngleRegulate(arg0->x134);
    arg0->x138 = shAngleRegulate(arg0->x138);
}
