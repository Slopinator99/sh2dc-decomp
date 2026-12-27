/* enSCUCtrlAttack (src/Enemy/en_scu.c, beta debug symbols, align) */
#include "version.h"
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
typedef struct EnAMBUSH_DATA EnAMBUSH_DATA;
typedef struct EnARM_DATA EnARM_DATA;
typedef struct EnBOS_DATA EnBOS_DATA;
typedef struct EnCOMMUNICATION EnCOMMUNICATION;
typedef struct EnEDB_DATA EnEDB_DATA;
typedef struct EnIKE_DATA EnIKE_DATA;
typedef struct EnINS_DATA EnINS_DATA;
typedef struct EnLOCAL_DATA EnLOCAL_DATA;
typedef struct EnMKN_DATA EnMKN_DATA;
typedef struct EnNIK_DATA EnNIK_DATA;
typedef struct EnNSE_DATA EnNSE_DATA;
typedef struct EnONI_DATA EnONI_DATA;
typedef struct EnPAP_DATA EnPAP_DATA;
typedef struct EnPATH_DATA EnPATH_DATA;
typedef struct EnRED_DATA EnRED_DATA;
typedef struct EnSCU_DATA EnSCU_DATA;
typedef struct EnTYU_DATA EnTYU_DATA;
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
struct EnPAP_DATA
{
	float target[4];
	char dc;
	char dcm;
	char signs;
	char count;
};
struct EnMKN_DATA
{
	float stpos[4];
	float target[4];
	void* tp;
	float fall;
	short frame;
	char dc;
	char dcm;
};
struct EnINS_DATA
{
	float view_rot[4];
	float rot_add[4];
	void* leader;
	float def_speed;
	float move_speed;
	float speed_add;
	float rot_speed;
	float y_speed;
	float twin_dist;
	float dist_add;
};
struct EnNSE_DATA
{
	float speed;
	float tspeed;
	char signs;
	char count;
	char dc;
	char dcm;
};
struct EnSCU_DATA
{
	float stpos[4];
	float target[4];
	EnAMBUSH_DATA* ambush;
	int count;
	char dc;
	char dcm;
};
struct EnRED_DATA
{
	int attack_count;
	int boss_timer;
	void* tp;
};
struct EnPATH_DATA
{
	float angle;
	float markangle;
	float dist;
	char step;
	char deadend;
	short timer;
};
struct EnARM_DATA
{
	float hand_pos[4];
	float old_pos[4];
	int near_count;
	float dist;
	char arm;
	char attack;
	char scount;
	char signs;
	char count;
	char dir;
};
struct EnNIK_DATA
{
	float swing[4];
	float acc[4];
};
struct EnIKE_DATA
{
	float handpos[4];
	float swing;
	int near_count;
	float dist;
	char direc;
	char signs;
	char count;
	char pipe_count;
};
struct EnONI_DATA
{
	char id;
	char check;
	char warp;
	short timer2;
	void* other;
	void* tp;
};
struct EnEDB_DATA
{
	float target[4];
	float rot;
	float arot;
	float speed;
	char bullet;
	char mark[3];
	char mark_n;
	char turn;
	char afford;
	char ccount;
	char pcount;
};
struct EnBOS_DATA
{
	float target[4];
	void* insect_dp;
	int near_count;
	float dist;
	float move_speed;
	float rot_speed;
	float rot_add;
	float y_speed;
	int mode;
	int end_count;
	char signs;
	char count;
};
struct EnTYU_DATA
{
	float point[4];
	EnCOMMUNICATION* tcomm;
	int near_count;
	float dist;
	short count;
	char moves;
};
struct EnLOCAL_DATA
{
	char kind;
	char kind2;
	char mlv;
	char slv;
	char sslv;
	char type;
	unsigned char weight;
	char lie;
	char d_count;
	char last_atk;
	char anim;
	unsigned char anim_loop;
	short anim_s;
	unsigned int flag;
	int anim_n;
	int anim_step;
	SubCharacter* scp;
	EnPATH_DATA path;
	float vec[4];
	float endurance;
	float endurance_max;
	float hb_x;
	float hb_z;
	float hb_s;
	float tx;
	float tz;
	float tx2;
	float tz2;
	float trx;
	float trz;
	float size;
	float new_size;
	float tall;
	float new_tall;
	float center_y;
	float new_center;
	float eye_y;
	float new_eye;
	float p_dist;
	float radio;
	int timer;
	int sound_wait;
	int randseed;
	union
	{
		EnSCU_DATA scu;
		EnMKN_DATA mkn;
		EnTYU_DATA tyu;
		EnRED_DATA red;
		EnONI_DATA oni;
		EnNSE_DATA nse;
		EnIKE_DATA ike;
		EnPAP_DATA pap;
		EnEDB_DATA edb;
		EnARM_DATA arm;
		EnBOS_DATA bos;
		EnNIK_DATA nik;
		EnINS_DATA ins;
	};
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
struct EnAMBUSH_DATA
{
	float pl_x_min;
	float pl_z_min;
	float pl_x_max;
	float pl_z_max;
	float pos_x;
	float pos_z;
	float dir;
};
struct EnCOMMUNICATION
{
	float pos[4];
	int kind;
	int type;
	int time;
	float dist;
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
int enGetMode();
int enCheckDamage();
void enAttackStart();
int enAttackCheck();
float enGetPlayerDistance(EnLOCAL_DATA* dp);
void enFlagSetCritical();
void enFlagResetCritical();
void enMoveAngleToPlayer(EnLOCAL_DATA* dp, float delta);
void enSCUCtrlAttack();
void func_001698E0();
void enSCUAutoRecovery();
float enSCUGetRepertAttackProbability(void);
float enSCUGetAttackSpeed(EnLOCAL_DATA* dp);
float enSCUGetAimingSpeed(void);
void enSCUSetMoveCount();
void enSCUSoundLife();
float shRandF(void);
extern char d[];
extern unsigned char pad[32][2];
s32 func_001693A0();
f32 func_00169FA0();

void enSCUCtrlAttack(EnLOCAL_DATA *dp) {
    f32 temp_f20;
    f32 temp_f20_2;
    s8 temp_v1;

    if (enCheckDamage(dp) != 0) {
        dp->mlv = 8;
        dp->slv = 0;
        return;
    }
    temp_v1 = dp->slv;
    switch (temp_v1) {
    case 0:
        temp_f20 = shRandF();
        if (temp_f20 < func_00169FA0(dp)) {
            func_001698E0(dp, 3);
            enSCUGetAttackSpeed(dp);
            enFlagSetCritical(dp);
            enAttackStart(dp);
            dp->slv += 1;
        } else {
            if (dp->last_atk == 2) {
                enSCUSetMoveCount(dp);
                dp->anim_n = 0;
            } else {
                func_001698E0(dp, 2);
            }
            dp->slv = 2;
        }
        break;
    case 1:
        enMoveAngleToPlayer(dp, enSCUGetAimingSpeed());
        enAttackCheck(dp, V2001(0x2A, 0x24));
        if (dp->anim_n == -1) {
            enFlagResetCritical(dp);
            temp_f20_2 = shRandF();
            if ((temp_f20_2 < enSCUGetRepertAttackProbability()) && (func_001693A0(dp) == 3)) {
                dp->slv = 0;
            } else if (dp->sslv & 2) {
                if ((enGetPlayerDistance(dp) < 750.0f) && (enGetMode() > 0)) {
                    dp->mlv = 3;
                    dp->slv = 0;
                } else {
                    dp->mlv = 2;
                    dp->slv = 0;
                }
            } else {
                dp->mlv = 2;
                dp->slv = 0;
            }
        }
        break;
    case 2:
        enSCUSoundLife(dp);
        if (dp->anim_n == -1) {
            if (dp->sslv & 2) {
                if (enGetPlayerDistance(dp) < 750.0f) {
                    dp->slv = 0;
                } else {
                    dp->mlv = 2;
                    dp->slv = 0;
                }
            } else {
                dp->mlv = 2;
                dp->slv = 0;
            }
        }
        break;
    }
    enSCUAutoRecovery(dp);
}
