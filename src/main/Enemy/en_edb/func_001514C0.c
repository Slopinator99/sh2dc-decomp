/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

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

float shAngleRegulate(float);
float shAtanV(void *);

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

#define SC M2C_FIELD(dp, s8 **, 0x20)
s32 enEDBGetDamageMotion(EnLOCAL_DATA *dp) {
    s32 n;
    s32 r;
    s8 *sc;

    n = (fabsf(shAngleRegulate(shAtanV(SC + 0x120) - M2C_FIELD(SC, f32 *, 0x34))) > 2.0943952f) ? 0 : 1;
    sc = SC;
    if ((M2C_FIELD(sc, f32 *, 0x138) <= 120.0f) && !(M2C_FIELD(sc, f32 *, 0x164) <= 0.0f)) {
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
        M2C_FIELD(SC, s32 *, 0x13C) = 0;
        dp->hb_s = 0.0f;
        return r;
    default:
        return 0xA;
    }
}
