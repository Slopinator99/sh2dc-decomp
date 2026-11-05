/* HumanRPJMSFunction (src/Chacter/m3_rpjames.c, beta debug symbols, exact) */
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
int sh2gfw_Set_JMSequip();
int HumanRPJMSInit();
extern char d[];
extern int D_003FF780;
extern unsigned char pad[32][2];
extern s32 D_003FFC58;
extern s32 D_003FFC5C;
extern s32 D_003FFC60;
extern s32 D_011F5318;
extern f32 D_011F5320;

void HumanRPJMSFunction(SubCharacter *arg0) {
    f32 temp_f1;
    u32 temp_a1;

    temp_a1 = arg0->step;
    switch (temp_a1) {
    case 0:
        HumanRPJMSInit(arg0);
        arg0->step += 1;
        return;
    case 1:
        sh2gfw_Set_JMSequip(arg0, D_003FFC60, D_003FFC5C, D_003FFC58);
        switch (D_011F5318) {
        case 0:
            arg0->pos.y = D_011F5320 + (D_011F5320 - M2C_FIELD(D_003FF780, f32 *, 0x20));
            arg0->pos.z = M2C_FIELD(D_003FF780, f32 *, 0x24);
            arg0->pos.w = M2C_FIELD(D_003FF780, f32 *, 0x28);
            arg0->rot.z = -M2C_FIELD(D_003FF780, f32 *, 0x34);
            return;
        case 1:
            arg0->pos.y = M2C_FIELD(D_003FF780, f32 *, 0x20);
            arg0->pos.z = D_011F5320 + (D_011F5320 - M2C_FIELD(D_003FF780, f32 *, 0x24));
            arg0->pos.w = M2C_FIELD(D_003FF780, f32 *, 0x28);
            arg0->rot.z = M2C_FIELD(D_003FF780, f32 *, 0x34);
            arg0->rot.w = 3.1415927f;
            return;
        case 2:
            arg0->pos.y = M2C_FIELD(D_003FF780, f32 *, 0x20);
            arg0->pos.z = M2C_FIELD(D_003FF780, f32 *, 0x24);
            arg0->pos.w = D_011F5320 + (D_011F5320 - M2C_FIELD(D_003FF780, f32 *, 0x28));
            temp_f1 = M2C_FIELD(D_003FF780, f32 *, 0x34);
            if (!(temp_f1 < 0.0f)) {
                arg0->rot.z = 3.1415927f - temp_f1;
                return;
            }
            arg0->rot.z = -3.1415927f - temp_f1;
            return;
        }
        break;
    }
}
