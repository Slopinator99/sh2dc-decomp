/* enSCUCtrlAttack (src/Enemy/en_scu.c, beta debug symbols, align) */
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
int enGetMode();
int enCheckDamage();
void enAttackStart();
int enAttackCheck();
float enGetPlayerDistance(EnLOCAL_DATA* dp);
void enFlagSetCritical();
void enFlagResetCritical();
void enMoveAngleToPlayer(EnLOCAL_DATA* dp, float delta);
void enSCUCtrlAttack();
void enSCUSetAnimeForce();
void enSCUAutoRecovery();
float enSCUGetRepertAttackProbability(void);
float enSCUGetAttackSpeed(EnLOCAL_DATA* dp);
float enSCUGetAimingSpeed(void);
void enSCUSetMoveCount();
void enSCUSoundLife();
float shRandF(void);
extern char d[];
extern unsigned char pad[32][2];
s32 enSCUUpdateSight();
f32 enSCUGetAttackRate();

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
        if (temp_f20 < enSCUGetAttackRate(dp)) {
            enSCUSetAnimeForce(dp, 3);
            enSCUGetAttackSpeed(dp);
            enFlagSetCritical(dp);
            enAttackStart(dp);
            dp->slv += 1;
        } else {
            if (dp->anim == 2) {
                enSCUSetMoveCount(dp);
                dp->anim_n = 0;
            } else {
                enSCUSetAnimeForce(dp, 2);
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
            if ((temp_f20_2 < enSCUGetRepertAttackProbability()) && (enSCUUpdateSight(dp) == 3)) {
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
