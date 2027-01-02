/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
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
int enCheckDamage();
void enAttackStart();
int enAttackCheck(EnLOCAL_DATA *, u8);
void enMoveAngleToPlayer(EnLOCAL_DATA* dp, float delta);
void enMKNAnimeSet();
void enMKNAutoRecovery();
float enMKNGetAttackRate(void);
float enMKNGetRepertAttackProbability(void);
float enMKNGetAttackSpeed(EnLOCAL_DATA* dp);
float enMKNGetRotSpeed(void);
void enMKNSoundLife();
int shRandI();
float shRandF(void);
s32 enMKNUpdateSight();

void enMKNCtrlAttack(EnLOCAL_DATA *dp) {
    f32 r;

    if (enCheckDamage(dp) != 0) {
        dp->mlv = 9;
        dp->slv = 0;
        return;
    }
    switch (dp->slv) {
    case 0:
        r = shRandF();
        if (r < enMKNGetAttackRate()) {
            if (dp->anim == 3) {
                enMKNAnimeSet(dp, 4);
            } else if ((dp->anim == 4) || (shRandI() & 0x8000)) {
                enMKNAnimeSet(dp, 3);
            } else {
                enMKNAnimeSet(dp, 4);
            }
            enMKNGetAttackSpeed(dp);
        } else {
            enMKNAnimeSet(dp, 2);
            dp->slv = 2;
            break;
        }
        enAttackStart(dp);
        dp->slv += 1;
        break;
    case 1:
        enAttackCheck(dp, (dp->anim == 3) ? V2001(0x2C, 0x26) : V2001(0x2D, 0x27));
        if (dp->anim_n == -1) {
            r = shRandF();
            if ((r < enMKNGetRepertAttackProbability()) && (enMKNUpdateSight(dp) == 3)) {
                dp->slv = 0;
            } else {
                dp->mlv = 6;
                dp->slv = 0;
            }
            return;
        }
        break;
    case 2:
        enMKNSoundLife(dp);
        if (dp->anim_n == -1) {
            if (enMKNUpdateSight(dp) == 3) {
                dp->slv = 0;
            } else {
                dp->mlv = 6;
                dp->slv = 0;
                asm { nop }
            }
        }
        break;
    }
    enMoveAngleToPlayer(dp, enMKNGetRotSpeed());
    enMKNAutoRecovery(dp);
}
