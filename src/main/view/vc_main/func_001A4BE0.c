/* CFLAGS: -O1,p */
/* vcSetEventCamParamRefView (src/view/vc_main.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
typedef struct _VC_CAM_MV_PARAM _VC_CAM_MV_PARAM;
typedef struct _VC_WATCH_MV_PARAM _VC_WATCH_MV_PARAM;
struct _VC_CAM_MV_PARAM
{
	float accel_xz;
	float accel_y;
	float max_spd_xz;
	float max_spd_y;
};
struct _VC_WATCH_MV_PARAM
{
	float ang_accel_x;
	float ang_accel_y;
	float max_ang_spd_x;
	float max_ang_spd_y;
};
void vcUserWatchTarget(float* watch_tgt_pos, _VC_WATCH_MV_PARAM* watch_prm_p, float rot_z, int warp_watch_f);
void vcUserCamTarget(float* cam_tgt_pos, _VC_CAM_MV_PARAM* cam_prm_p, int warp_cam_f);
void vcSetEventCamParamRefView(float* vp, _VC_CAM_MV_PARAM* cam_prm_p, float* vr, _VC_WATCH_MV_PARAM* watch_prm_p, float rot_z, int warp_flg);

void vcSetEventCamParamRefView(f32 *vp, _VC_CAM_MV_PARAM *cam_prm_p, f32 *vr, _VC_WATCH_MV_PARAM *watch_prm_p, f32 rot_z, s32 warp_flg) {
    s32 temp_s0;

    temp_s0 = warp_flg;
    vcUserCamTarget(vp, cam_prm_p, temp_s0);
    vcUserWatchTarget(vr, watch_prm_p, rot_z, temp_s0);
}
