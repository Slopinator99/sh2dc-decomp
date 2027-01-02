/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "Enemy/en_edb_local.h"

typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
struct _anon_bg_chara_5
{
	float d[4][4];
};
struct _anon_anime_0
{
	float d[4][4];
};

float shAngleRegulate(float);
float shAtanV(void *);

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

s32 enEDBGetDamageMotion(EnLOCAL_DATA *dp) {
    s32 n;
    s32 r;
    SubCharacter *sc;

    n = (fabsf(shAngleRegulate(shAtanV((s8 *)dp->scp + 0x120) - dp->scp->rot.y)) > 2.0943952f) ? 0 : 1;
    sc = dp->scp;
    if ((sc->battle.damage <= 120.0f) && !(sc->battle.hp <= 0.0f)) {
        n += 2;
    }
    switch (dp->last_atk) {
    case 1:
    case 2:
    case 4:
    case 6:
        return n + 0xA;
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x17:
        return n + 0xE;
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
        return (n & 1) + 0xE;
    case 0x12:
    case 0x18:
        r = n + 0x12;
        *(s32 *)&dp->scp->battle.shock = 0;
        dp->hb_s = 0.0f;
        return r;
    default:
        return 0xA;
    }
}
