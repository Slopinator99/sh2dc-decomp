/* CFLAGS: -O2,p */
#pragma opt_common_subs on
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
typedef struct { long long lo; long long hi; } Q128;
typedef union Q_WORDDATA Q_WORDDATA;
typedef struct SHADOW_CHAR_MAN SHADOW_CHAR_MAN;
typedef struct SHADOW_ENV SHADOW_ENV;
typedef struct SHADOW_SHAPE_FRAME SHADOW_SHAPE_FRAME;
typedef struct SubCharacter SubCharacter;
typedef struct _CL_HITPOLY_HEAD _CL_HITPOLY_HEAD;
typedef struct _CL_VHIT_CHARA _CL_VHIT_CHARA;
typedef struct _CL_VHIT_RESULT _CL_VHIT_RESULT;
typedef struct _CL_VHIT_WALL _CL_VHIT_WALL;
typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
typedef struct shBattleArea shBattleArea;
typedef struct shBattleInfo shBattleInfo;
typedef struct shSkelton shSkelton;
union Q_WORDDATA
{
	unsigned int ui32[4];
	unsigned short us16[8];
	float fl32[4];
	unsigned char uc8[16];
	int si32[4];
	short ss16[8];
	char sc8[16];
	unsigned long long ul64[2];
	Q128 ul128;
};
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
struct SHADOW_CHAR_MAN
{
	SubCharacter* scp;
	unsigned short kind;
	short id;
	unsigned char obj_num;
	float spot_cam_angle;
	short light_kind;
	float light_pos[4];
	float light_dir[4];
	float light_param[4];
	float drop_shadow_matrix[4][4];
	Q_WORDDATA* raw_data;
	SHADOW_SHAPE_FRAME* shape;
};
struct SHADOW_ENV
{
	short block;
	short clip_kind;
	float leng;
};
struct SHADOW_SHAPE_FRAME
{
	float local_world[4][4];
	float local_light_position[4];
	Q_WORDDATA length;
	unsigned int* pRefPacket;
	unsigned int* pRawData;
	unsigned int* pKickAddr;
	short obj_id;
};
struct _anon_anime_1
{
	float x;
	float y;
	float z;
	float w;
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
struct _anon_anime_0
{
	float d[4][4];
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
void func_00121000(float mat[4], unsigned short kind, unsigned short id, unsigned int parts_name);
void func_00193270(SHADOW_CHAR_MAN* man, float* spot_pos, float leng, SHADOW_ENV* shadow_env);
M2C_UNK func_002BDB88();
M2C_UNK func_002BDCD0();

void func_00193270(SHADOW_CHAR_MAN *man, f32 *spot_pos, f32 leng, SHADOW_ENV *shadow_env) {
    u8 sp70[0x40] __attribute__((aligned(16)));
    f32 *temp_a0;
    s32 temp_s1;
    s32 var_s0;

    var_s0 = 0;
    while (var_s0 < man->obj_num) {
        temp_s1 = var_s0 * 7;
        temp_a0 = (float *)(man->raw_data + temp_s1);
        func_00121000(temp_a0, man->kind, man->id, M2C_FIELD(temp_a0, s16 *, 0x6C));
        func_002BDCD0(sp70, man->raw_data + temp_s1);
        func_002BDB88(man->raw_data + temp_s1 + 4, sp70, spot_pos);
        *(f32 *)((u8 *)(temp_s1 * 16) + (u32)man->raw_data + 0x50) = leng;
        *(s32 *)((u8 *)(temp_s1 * 16) + (u32)man->raw_data + 0x54) = shadow_env->clip_kind;
        var_s0 += 1;
    }
}
