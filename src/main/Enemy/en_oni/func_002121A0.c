/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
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
int enCheckSpray();
int enCheckNoDamageHuman();
void enAttackStart();
int enAttackCheck();
void enFlagSetCritical();
void enFlagResetCritical();
void enSetTimer();
int shRandI();
void func_00213A60();
float enONIGetAttackSpeed(EnLOCAL_DATA* dp);
s32 func_00213170();

void enONICtrlAttack3(EnLOCAL_DATA *dp) {
    s8 temp_v1;
    u8 temp_v1_2;

    if (enCheckDamage(dp) != 0) {
        if (func_00213170(dp) == 0) {
            enSetTimer(dp, 0);
            if (enCheckSpray(dp) != 0) {
                dp->mlv = 9;
                dp->slv = 0;
                return;
            }
            goto block_4;
        }
    } else {
block_4:
        temp_v1 = dp->slv;
        switch (temp_v1) {
        case 0:
            func_00213A60(dp, 5);
            enFlagSetCritical(dp);
            enAttackStart(dp);
            dp->slv += 1;
            break;
        case 1:
            if (dp->anim_n == -1) {
                func_00213A60(dp, 4);
                M2C_FIELD(dp, s16 *, 0xC4) = ((shRandI() >> 0xC) & 3) + 2;
                dp->slv += 1;
            }
            break;
        case 2:
            if (!(dp->flag & 4) && (enCheckNoDamageHuman(dp) == 0)) {
                enAttackStart(dp);
            }
            enAttackCheck(dp, V2001(0x38, 0x32));
            temp_v1_2 = dp->anim_loop;
            if ((temp_v1_2 >= M2C_FIELD(dp, s16 *, 0xC4)) || !(dp->flag & 4) || (!(*(f32 *)(int *)&dp->p_dist <= 2500.0f) && (temp_v1_2 > 0) && (dp->anim_n < 0xBB80)) || (dp->anim_step > 0)) {
                func_00213A60(dp, 6);
                dp->slv += 1;
            }
            break;
        case 3:
            if (dp->anim_n == -1) {
                enFlagResetCritical(dp);
                dp->mlv = 1;
                dp->slv = 0;
            }
            break;
        }
        enONIGetAttackSpeed(dp);
    }
}
