/* CFLAGS: -O2,p */
/* vcRenewalCamMatAng (src/view/vc_main.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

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
s32 vcMakeCamMatAndCamAngByBaseAngAndOfsAng();
typedef struct { s8 p0[0x58]; f32 trace_btm_hy; } S1;
typedef struct { s8 p0[0x8]; u16 x8; s8 pA[0x126]; f32 ofs_cam_ang_0; f32 ofs_cam_ang_1; f32 ofs_cam_ang_2; s8 p13C[0x4]; u128 ofs_cam_ang_spd; f32 base_cam_ang_0; f32 base_cam_ang_1; f32 base_cam_ang_2; s8 p15C[0x54]; f32 chara_bottom_y; f32 chara_top_y; s8 p1B8[0xA878]; S1 *cur_near_road_road_p; } Arg0;
void vcRenewalCamMatAng(Arg0 *arg0, s32 arg1, u8 arg2, s32 arg3) {
    VuVec sp40;
    VuVec sp50;
    float sp60[16] __attribute__((aligned(16)));
    VuVec spA0;
    VuVec spB0;

    vcMakeNewBaseCamAng(sp50, arg2, arg0);
    if ((sp50[0] != arg0->base_cam_ang_0) || (sp50[1] != arg0->base_cam_ang_1) || (sp50[2] != arg0->base_cam_ang_2)) {
        vcRenewalBaseCamAngAndAdjustOfsCamAng(arg0, sp50);
    }
    vuUnitMatrix(sp60);
    vwRotMatrixYXZ((void *)((s8 *)arg0 + 0x150), sp60);
    vbTransposeMatrixWithoutTr(sp60, sp60);
    vcMakeOfsCamTgtAng(sp40, sp60, arg0);
    if (arg3 != 0) {
        vcMakeOfsCam2CharaBottomAndTopAngByBaseMatT(arg0->chara_bottom_y + arg0->cur_near_road_road_p->trace_btm_hy, arg0->chara_top_y, spA0, spB0, sp60, (s8 *)arg0 + 0x70, (s8 *)arg0 + 0x1A0);
        vcAdjCamOfsAngByCharaInScreen(sp40, spA0, spB0, arg0);
    }
    if (arg0->x8 & 8) {
        vuCopy((s8 *)arg0 + 0x130, sp40);
        arg0->ofs_cam_ang_spd = 0;
    } else {
        vcAdjCamOfsAngByOfsAngSpd((s8 *)arg0 + 0x130, (s8 *)arg0 + 0x140, sp40, arg1);
    }
    if (!(D_010F6DD8 & 3)) {
        vcCorrectCamMatAngForcibly((void *)((s8 *)arg0 + 0x130), arg0->cur_near_road_road_p);
    }
    vcMakeCamMatAndCamAngByBaseAngAndOfsAng((s8 *)arg0 + 0xE0, (s8 *)arg0 + 0xF0, sp50, (s8 *)arg0 + 0x130, (s8 *)arg0 + 0x70);
    arg0->ofs_cam_ang_0 = shAngleRegulate(arg0->ofs_cam_ang_0);
    arg0->ofs_cam_ang_1 = shAngleRegulate(arg0->ofs_cam_ang_1);
    arg0->ofs_cam_ang_2 = shAngleRegulate(arg0->ofs_cam_ang_2);
}
