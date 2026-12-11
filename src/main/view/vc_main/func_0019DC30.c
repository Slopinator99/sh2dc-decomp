/* CFLAGS: -O2,p */
/* vcPreSetDataInVC_WORK (src/view/vc_main.c, beta debug symbols, align) */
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
typedef struct Enemy_List Enemy_List;
typedef struct Event_List Event_List;
typedef struct Item_List Item_List;
typedef struct Model_List Model_List;
typedef struct Stage_Data Stage_Data;
typedef struct SubCharacter SubCharacter;
typedef struct _AnimeInfo _AnimeInfo;
typedef struct _CL_HITPOLY_HEAD _CL_HITPOLY_HEAD;
typedef struct _CL_VHIT_CHARA _CL_VHIT_CHARA;
typedef struct _CL_VHIT_RESULT _CL_VHIT_RESULT;
typedef struct _CL_VHIT_WALL _CL_VHIT_WALL;
typedef struct _VC_CAM_MV_PARAM _VC_CAM_MV_PARAM;
typedef struct _VC_CHASE_CAM_PARAM _VC_CHASE_CAM_PARAM;
typedef struct _VC_CIR_CAM_MANAGER _VC_CIR_CAM_MANAGER;
typedef struct _VC_FIX_ANG_CAM_PARAM _VC_FIX_ANG_CAM_PARAM;
typedef struct _VC_FIX_CAM_MANAGER _VC_FIX_CAM_MANAGER;
typedef struct _VC_LIMIT_AREA _VC_LIMIT_AREA;
typedef struct _VC_LOCUS_CIRCLE_CAM_PARAM _VC_LOCUS_CIRCLE_CAM_PARAM;
typedef struct _VC_NEAR_ROAD_DATA _VC_NEAR_ROAD_DATA;
typedef struct _VC_ROAD_AREA _VC_ROAD_AREA;
typedef struct _VC_ROAD_DATA _VC_ROAD_DATA;
typedef struct _VC_SETTLE_CAM_PARAM _VC_SETTLE_CAM_PARAM;
typedef struct _VC_THROUGH_DOOR_CAM_PARAM _VC_THROUGH_DOOR_CAM_PARAM;
typedef struct _VC_WATCH_MV_PARAM _VC_WATCH_MV_PARAM;
typedef struct _VC_WORK _VC_WORK;
typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
typedef union _anon_hh_class_wrapper_3 _anon_hh_class_wrapper_3;
typedef struct _anon_m3_play_common_0 _anon_m3_play_common_0;
typedef struct shBattleArea shBattleArea;
typedef struct shBattleInfo shBattleInfo;
typedef struct shSkelton shSkelton;
struct _CL_VHIT_CHARA
{
	SubCharacter* sc;
	float cp[4];
};
struct _CL_VHIT_WALL
{
	float cp[4];
	float nl[4];
	_CL_HITPOLY_HEAD* pd;
};
union _anon_bg_chara_1
{
	_CL_VHIT_WALL wall;
	_CL_VHIT_CHARA chara;
};
struct _CL_VHIT_RESULT
{
	int kind;
	_anon_bg_chara_1 hobj;
};
struct shBattleArea
{
	float center;
	float radius;
};
struct shBattleInfo
{
	float pos[4];
	float vec[4];
	unsigned short id;
	unsigned short kind;
	float dead_timer;
	float damage;
	float shock;
	int atk_result;
	float prev_atk_pos[4];
	SubCharacter* target;
	float hp;
	float hp_max;
	float hp_rate;
	unsigned int status;
	shBattleArea look;
	shBattleArea feel;
	unsigned char se;
};
struct _anon_bg_chara_5
{
	float d[4][4];
};
struct _anon_bg_chara_2
{
	float x;
	float y;
	float z;
	float w;
};
struct SubCharacter
{
	int index;
	unsigned int status;
	unsigned int sub_status;
	unsigned int sub_st;
	short kind;
	short id;
	unsigned int step;
	unsigned int model_type;
	_anon_bg_chara_2 pos;
	_anon_bg_chara_2 rot;
	_anon_bg_chara_2 pos_spd;
	_anon_bg_chara_2 rot_spd;
	_anon_bg_chara_5 mat;
	shSkelton* sk_top;
	float eye_y;
	float center_y;
	float spd;
	float spd_org;
	float spd_y;
	float spd_roty;
	float grnd_normal[4];
	float grnd_height;
	_anon_bg_chara_2 b_pos;
	_anon_bg_chara_2 b_rot;
	int en_first_status;
	int colis_fall_timer;
	shBattleInfo battle;
	_CL_VHIT_RESULT eye;
	void(*function)(SubCharacter*);
	void(*effecter_function)(SubCharacter*);
	SubCharacter* pre;
	SubCharacter* next;
	unsigned char work[4];
	void* enemy_p;
};
struct Enemy_List
{
	short kind;
	short id;
	int pos_x;
	int pos_z;
	short pos_y;
	short rot_y;
	short status;
	unsigned short condition;
};
struct Event_List
{
	int flag;
	int cond;
	int rslt0;
	int rslt1;
};
struct Item_List
{
	float pos_x;
	float pos_z;
	unsigned short pos_y;
	unsigned short rot_y;
	unsigned int st;
};
struct Model_List
{
	short kind;
	short id;
	short flag_off;
	short flag_on;
	float pos[4];
	float rot[4];
};
struct Stage_Data
{
	Event_List* ev_list;
	unsigned char* ev_pos;
	int(*ev_prog)();
	Item_List* gi_list;
	Model_List* mdl_list;
	Enemy_List* en_list;
	void(*stage_init)();
	void(*room_init)();
	void(*alltime_func)();
	int glb_crd;
	int pc_model;
	_AnimeInfo* stg_anim_info;
	int(*bgm_control)();
	_anon_m3_play_common_0* gfw_func;
	int(*chara_data_clear)();
	void(*sound_call_after_load)();
	int reserve_11;
};
struct _anon_anime_1
{
	float x;
	float y;
	float z;
	float w;
};
struct _AnimeInfo
{
	unsigned short name;
	unsigned short frame;
	short speed;
	unsigned short start;
	unsigned short end;
	unsigned char loop;
	char pad;
};
struct _CL_HITPOLY_HEAD
{
	unsigned char kind;
	unsigned char shape;
	unsigned short pad;
	unsigned int weight;
	unsigned int material;
	int flg;
};
struct _VC_CAM_MV_PARAM
{
	float accel_xz;
	float accel_y;
	float max_spd_xz;
	float max_spd_y;
};
struct _VC_CHASE_CAM_PARAM
{
	float ofs_hy;
	float ratio_r_xz;
	float lr_lim_ang_y;
	float rr_lim_ang_y;
};
struct _VC_CIR_CAM_MANAGER
{
	float origin[4];
	float sw_l[4];
};
struct _VC_FIX_ANG_CAM_PARAM
{
	float ang_x;
	float ang_y;
	float ofs_hy;
	float cam2wth_dist;
};
struct _VC_FIX_CAM_MANAGER
{
	int exception_f;
	float add_ang_y;
	float add_rd_x;
	float add_rd_z;
};
typedef unsigned short _VC_FLAGS;
struct _VC_LIMIT_AREA
{
	float min_hx;
	float max_hx;
	float min_hz;
	float max_hz;
	float min_hy;
	float max_hy;
};
struct _VC_LOCUS_CIRCLE_CAM_PARAM
{
	float origin_x;
	float origin_z;
	float ang_y;
	float radius;
};
struct _VC_NEAR_ROAD_DATA
{
	_VC_ROAD_DATA* road_p;
	int rd_dir_type;
	int use_priority;
	float chara2road_sum_dist;
	float chara2road_vec_x;
	float chara2road_vec_z;
	_VC_LIMIT_AREA rd;
	_VC_LIMIT_AREA sw;
	float rd_rzm[4][4];
	float rd_rim[4][4];
	float sw_rzm[4][4];
	float sw_rim[4][4];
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
struct _VC_THROUGH_DOOR_CAM_PARAM
{
	int active_f;
	float timer;
	float rail_ang_y;
	float rail_sta_pos[4];
	float rail_sta_to_chara_dist;
};
struct _VC_WATCH_MV_PARAM
{
	float ang_accel_x;
	float ang_accel_y;
	float max_ang_spd_x;
	float max_ang_spd_y;
};
struct _VC_WORK
{
	int view_cam_active_f;
	_VC_ROAD_DATA** vc_road_ary_list;
	_VC_FLAGS flags;
	int through_door_activate_init_f;
	_VC_THROUGH_DOOR_CAM_PARAM through_door;
	float scr_half_ang_wy;
	float scr_half_ang_wx;
	_VC_CAM_MV_PARAM user_cam_mv_prm;
	float cam_tgt_pos[4];
	float cam_pos[4];
	float cam_mv_ang_y;
	float cam_velo[4];
	float old_cam_excl_area_r;
	float ideal_cam_pos_h;
	_VC_WATCH_MV_PARAM user_watch_mv_prm;
	float watch_tgt_pos[4];
	float watch_tgt_max_y;
	float watch_tgt_ang_z;
	float cam_mat_ang[4];
	float cam_mat[4][4];
	float ofs_cam_ang[4];
	float ofs_cam_ang_spd[4];
	float base_cam_ang[4];
	float old_base_cam_ang[4];
	float cam_chara2ideal_ang_y;
	float cam_tgt_velo[4];
	float cam_tgt_mv_ang_y;
	float cam_tgt_spd;
	float chara_pos[4];
	float chara_bottom_y;
	float chara_top_y;
	float chara_center_y;
	float chara_grnd_y;
	float chara_head_pos[4];
	float chara_mv_spd;
	float chara_mv_ang_y;
	float chara_ang_spd_y;
	float chara_eye_ang_y;
	float chara_eye_ang_wy;
	float chara_watch_xz_r;
	_VC_FIX_CAM_MANAGER fix_man;
	_VC_CIR_CAM_MANAGER cir_man;
	_VC_NEAR_ROAD_DATA near_road_ary[128];
	int near_road_suu;
	_VC_NEAR_ROAD_DATA cur_near_road;
	char unk_pad[0x464]; /* TODO: layout before 0xAB80 unverified; nearest_enemy_p is at 0xAB80 */
	SubCharacter* nearest_enemy_p;
	float nearest_enemy_xz_dist;
	float enemy_input_watch_y;
	SubCharacter* nearest_item_p;
	float nearest_item_xz_dist;
};
struct _anon_anime_0
{
	float d[4][4];
};
struct _anon_m3_play_common_0
{
	void(*SpecDraw)();
	void(*PreDraw)();
	void(*PostDraw)();
	void(*CharaDraw_Hook)();
};
struct shSkelton
{
	shSkelton* next;
	shSkelton* parent;
	_anon_anime_0 src_m;
	_anon_anime_1 src_t;
	_anon_anime_0 des_m;
	_anon_anime_1 des_t;
	_anon_anime_1 axis;
	float theta;
	float xx;
	float yy;
	float zz;
	float xy;
	float yz;
	float zx;
	unsigned short c_count;
	unsigned short c_speed;
	char change;
	char reserved;
	char is_key;
	char pad;
	void* untouchable;
};
int func_001137E0();
float func_00175220(float, float);
void func_0019DE50();
void func_0019DFA0();
void func_0019E210();
void func_0019E380(_VC_WORK* w_p, _VC_ROAD_DATA** road_ary_list, float half_w, int near_enemy_f);
int func_001BAAB0();
float func_00206960(void);
extern int D_010F6DD0;
extern unsigned short D_010F6DD8;
extern int D_010F6DDC;
extern Stage_Data* D_011377A0;
extern f32 D_010F6E14;
extern f32 D_010F6E18;
extern f32 D_010F6F84;
extern f32 D_010F6C10;
extern f32 D_010F6C14;
extern f32 D_010F6C18;

void func_0019DC30(_VC_WORK *w_p, _VC_ROAD_DATA **vc_road_ary_list) {
    if (func_00206960() != 0.0f) {
        if (D_010F6DD8 & 0x200) {
            D_010F6DD8 |= 0x400;
        } else {
            D_010F6DD8 &= 0xFBFF;
        }
        if (func_001137E0() != 0) {
            D_010F6DD8 |= 0x200;
        } else {
            D_010F6DD8 &= 0xFDFF;
        }
    }
    D_010F6E18 = func_00175220(D_010F6C10, D_010F6C14) / 2.0f;
    D_010F6E14 = func_00175220(D_010F6C10, D_010F6C18) / 2.0f;
    if (D_010F6DDC != 0) {
        func_0019DE50(&D_010F6DD0, 0);
    }
    func_0019DE50(&D_010F6DD0, 2);
    func_0019DFA0(w_p);
    if (w_p->nearest_enemy_p == NULL) {
        func_0019E210(w_p);
    }
    func_0019E380(w_p, vc_road_ary_list, 10000.0f, w_p->nearest_enemy_p != NULL);
    if ((func_001BAAB0(0) != 0) || (D_011377A0->glb_crd == 5)) {
        w_p->watch_tgt_max_y = -437.5f + D_010F6F84;
    } else {
        w_p->watch_tgt_max_y = -187.5f + D_010F6F84;
    }
}
