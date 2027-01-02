/* enEDBCtrlDead (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "types.h"
#include "enemy_work.h"

typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
union _anon_bg_chara_1
{
	_CL_VHIT_WALL wall;
	_CL_VHIT_CHARA chara;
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
struct _anon_anime_1
{
	float x;
	float y;
	float z;
	float w;
};
struct _anon_anime_0
{
	float d[4][4];
};
void enSetTimer();
int enReduceTimer();
void enemyClearBloodPools();
void enSetBlur();
void enResetFilter();
void enEDBCtrlDead();
extern s32 D_011377DC;

void enEDBCtrlDead(EnLOCAL_DATA *dp) {
    if (dp->slv == 0) {
        dp->anim_s = 0x200;
        enSetTimer(dp, 0x5A);
        enSetBlur();
        dp->flag |= 8;
        dp->slv += 1;
    }
    if (enReduceTimer(dp) <= 0) {
        enResetFilter();
        enemyClearBloodPools();
        D_011377DC |= 0x400000;
    }
}
