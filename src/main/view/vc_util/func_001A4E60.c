/* vcInitCamera (src/view/vc_util.c, beta debug symbols, exact) */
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
typedef struct _VC_CHASE_CAM_PARAM _VC_CHASE_CAM_PARAM;
typedef struct _VC_FIX_ANG_CAM_PARAM _VC_FIX_ANG_CAM_PARAM;
typedef struct _VC_LOCUS_CIRCLE_CAM_PARAM _VC_LOCUS_CIRCLE_CAM_PARAM;
typedef struct _VC_ROAD_AREA _VC_ROAD_AREA;
typedef struct _VC_ROAD_DATA _VC_ROAD_DATA;
typedef struct _VC_SETTLE_CAM_PARAM _VC_SETTLE_CAM_PARAM;
typedef union _anon_hh_class_wrapper_3 _anon_hh_class_wrapper_3;
struct _VC_CHASE_CAM_PARAM
{
	float ofs_hy;
	float ratio_r_xz;
	float lr_lim_ang_y;
	float rr_lim_ang_y;
};
struct _VC_FIX_ANG_CAM_PARAM
{
	float ang_x;
	float ang_y;
	float ofs_hy;
	float cam2wth_dist;
};
struct _VC_LOCUS_CIRCLE_CAM_PARAM
{
	float origin_x;
	float origin_z;
	float ang_y;
	float radius;
};
struct _VC_ROAD_AREA
{
	float x0;
	float z0;
	float x1;
	float z1;
	float x2;
	float z2;
	float min_hy;
	float max_hy;
};
struct _VC_SETTLE_CAM_PARAM
{
	float sta_base_ang_y;
	float end_base_ang_y;
	float lr_lim_ang_y;
	float rr_lim_ang_y;
};
union _anon_hh_class_wrapper_3
{
	unsigned char data[16];
	_VC_CHASE_CAM_PARAM chs;
	_VC_SETTLE_CAM_PARAM stl;
	_VC_FIX_ANG_CAM_PARAM fix;
	_VC_LOCUS_CIRCLE_CAM_PARAM cir;
};
struct _VC_ROAD_DATA
{
	_VC_ROAD_AREA lim_sw;
	_VC_ROAD_AREA lim_rd;
	int kind_id;
	int flags;
	int area_size_type;
	int rd_type;
	int mv_y_type;
	float ofs_watch_hy;
	float trace_btm_hy;
	int rd_dir_type;
	float projection;
	float proj_volume;
	float proj_sec;
	int cam_mv_type;
	_anon_hh_class_wrapper_3 tmp;
};
void vcInitVCSystem();
void vcStartCameraSystem();
void vcSetProjectionValue(float new, int framecnt);
void vcInitCamera();
void vcSetCameraUseWarp(float* chr_pos, float chr_ang_y);
extern unsigned short D_010F6DD8;
extern int D_011019D4;
M2C_UNK vwInitViewInfo();
M2C_UNK func_00261AB0();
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
    func_00261AB0();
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
