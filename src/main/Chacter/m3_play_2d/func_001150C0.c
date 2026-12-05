/* CFLAGS: -O2,p */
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
void func_001075C0();
void func_001075E0();
float func_001B7E90(void);
void func_00201CF0();
extern int D_003FF804;
extern int D_003FF80C;
extern s8 D_003FFAB9;
extern u8 D_003FFC0A;
extern int D_003FFC94;
extern float D_003FFD10;
extern int D_003FFD18;
extern u8 D_003FF7E4;
extern f32 D_003FFBFC;
extern s32 D_003FFC98;
extern u8 D_003FFCA9;
extern s8 D_003FFCE8;

void func_001150C0(SubCharacter *p) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f3;

    D_003FFCE8 = D_003FFAB9;
    if (func_001B7E90() == 0.0f) {
        D_003FFC94 += D_003FFD18;
    }
    switch (D_003FFC0A) {
    case 0:
        temp_f2 = p->spd_org;
        if (!(temp_f2 <= 4.0f)) {
            var_f0 = temp_f2 - (3.0f * D_003FFD10);
            p->spd_org = var_f0;
            p->spd_org = (var_f0 > 4.0f) ? var_f0 : 4.0f;
        } else {
            var_f0_2 = temp_f2 + (3.0f * D_003FFD10);
            p->spd_org = var_f0_2;
            if (!(var_f0_2 <= 4.0f)) {
                var_f0_2 = 4.0f;
            }
            p->spd_org = var_f0_2;
        }
        if ((p->spd_org == 4.0f) && (D_003FF80C == 0) && (D_003FFC94 < D_003FFC98) && (D_003FF7E4 == 0)) {
            func_001075C0(&D_003FF804, 0x4000);
            func_001075E0(&D_003FF804, 0x2000);
        }
        break;
    case 1:
        var_f3 = 4.0f * D_003FFBFC;
        temp_f2_2 = p->spd_org;
        if (temp_f2_2 < var_f3) {
            temp_f0 = temp_f2_2 + (3.0f * D_003FFD10);
            p->spd_org = temp_f0;
            p->spd_org = (temp_f0 > var_f3) ? var_f3 : temp_f0;
        } else {
            var_f0_3 = temp_f2_2 - (3.0f * D_003FFD10);
            p->spd_org = var_f0_3;
            p->spd_org = (var_f0_3 > var_f3) ? var_f0_3 : var_f3;
        }
        if ((p->spd_org <= 3.5f) && (D_003FF80C == 0)) {
            func_001075C0(&D_003FF804, 0x1000);
            func_001075E0(&D_003FF804, 0x2000);
        }
        if (!(p->spd_org < 4.0f) && (D_003FF80C == 0) && (D_003FFC94 < D_003FFC98) && (D_003FF7E4 == 0)) {
            func_001075C0(&D_003FF804, 0x4000);
            func_001075E0(&D_003FF804, 0x2000);
        }
        break;
    }
    p->spd_y = p->spd_org;
    func_00201CF0();
    if (D_003FFCA9 == 0) {
        func_001075C0(&D_003FF804, 0x20000);
    }
}
