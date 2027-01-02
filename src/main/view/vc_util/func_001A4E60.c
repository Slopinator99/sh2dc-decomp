/* vcInitCamera (src/view/vc_util.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

typedef union _anon_hh_class_wrapper_3 _anon_hh_class_wrapper_3;
union _anon_hh_class_wrapper_3
{
	unsigned char data[16];
	_VC_CHASE_CAM_PARAM chs;
	_VC_SETTLE_CAM_PARAM stl;
	_VC_FIX_ANG_CAM_PARAM fix;
	_VC_LOCUS_CIRCLE_CAM_PARAM cir;
};
void vcInitVCSystem();
void vcStartCameraSystem();
void vcSetProjectionValue(float new, int framecnt);
void vcInitCamera();
void vcSetCameraUseWarp(float* chr_pos, float chr_ang_y);
extern unsigned short D_010F6DD8;
extern int D_011019D4;
s32 vwInitViewInfo();
s32 cameraGetPlayerPos();
extern s32 D_01101974;
extern s32 D_01101978;
extern s32 D_0110197C;
extern f32 D_01101980;
extern f32 D_01101994;
extern s32 D_011019D0;
extern s32 D_011019D8;

void vcInitCamera(_VC_ROAD_DATA **roadarray_list) {
    D_011019D0 = 0;
    D_011019D4 = 0;
    D_011019D8 = 0;
    cameraGetPlayerPos();
    vcSetCameraUseWarp(&D_01101980, D_01101994);
    vwInitViewInfo();
    vcInitVCSystem(roadarray_list);
    vcStartCameraSystem();
    vcSetProjectionValue(0.0f, 0);
    D_010F6DD8 |= 0x40;
    D_01101974 = 0;
    D_01101978 = 0x44BB8000;
    D_0110197C = 0;
}
