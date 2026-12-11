/* CFLAGS: -O2,p */
/* EvSubItemGetAndAnim (src/Event/event_sub.c, beta debug symbols, align) */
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
SubCharacter* func_0011ED60();
void func_001208A0();
void func_00120940();
int func_00120A10();
int func_00198A60(int sd_no, float volume, int stereo);
void func_001B74E0();
void func_001BE010();
void func_001C4030();
int func_001C42C0();
int func_001D16A0();
int func_00279410();
extern int D_003FF780;
extern int D_01137710;
extern int D_01137718;
extern char D_011C1E80[];
M2C_UNK func_0011FF20();
M2C_UNK func_002794A0();
extern u16 D_002E30D0[];
extern s32 D_01137708;
extern f32 D_01137C58;

s32 func_001B5D30(s32 kind, s32 message) {
    SubCharacter *c;

    switch (D_01137718) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        D_01137C58 = M2C_FIELD(D_003FF780, f32 *, 0x24);
        c = func_0011ED60(D_002E30D0[kind], 0);
        if ((c != NULL) && ((D_01137C58 - c->pos.z) < 100.0f)) {
            func_002794A0(0x4E21);
            D_01137718 = 9;
        } else {
            func_002794A0(0x65);
            D_01137718 = 0xA;
        }
        break;
    case 9:
        if (D_01137710 != 0) {
            D_01137708 = 0;
            D_01137718 = 0xB;
        } else if (func_00279410() != 0) {
            func_001208A0(D_003FF780);
            D_01137718 = 0xA;
        }
        break;
    case 10:
        func_001C4030(D_011C1E80, message & 0xFFFF);
        func_00198A60(0x2B21, 1.0f, 0);
        D_01137718 = 3;
        break;
    case 3:
        if ((func_001C42C0() == -2) || (D_01137710 != 0)) {
            func_001B74E0(kind);
            func_001BE010();
            c = func_0011ED60(D_002E30D0[kind], 0);
            if ((c != NULL) && ((D_01137C58 - c->pos.z) < 100.0f)) {
                func_00120940(D_003FF780);
                D_01137718 = 8;
            } else {
                D_01137718 = 0xB;
            }
            if (c != NULL) {
                func_001D16A0(c, 0, 0);
            }
        }
        break;
    case 8:
        if ((func_00120A10(D_003FF780) != 0) || (D_01137710 != 0)) {
            D_01137718 = 0xB;
        }
        break;
    case 11:
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}
