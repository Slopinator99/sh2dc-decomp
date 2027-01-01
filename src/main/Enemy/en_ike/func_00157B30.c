/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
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
void enGetSkeletonVector(f32 *, EnLOCAL_DATA *, s32);

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

#define SC M2C_FIELD(dp, s8 **, 0x20)
s32 enIKEGetDamageMotion(EnLOCAL_DATA *dp) {
    s32 n;
    f32 v[4] __attribute__((aligned(16)));

    n = (fabsf(shAngleRegulate(shAtanV(SC + 0x120) - M2C_FIELD(SC, f32 *, 0x34))) > 1.5707964f) ? 0 : 1;
    enGetSkeletonVector(v, dp, 0xC);
    if (v[1] < -150.0f) {
        n += 2;
    }
    switch (dp->last_atk) {
    case 2:
    case 1:
        return n + 8;
    case 4:
    case 6:
        return n + 0xC;
    case 0xC:
    case 0xD:
    case 0xF:
    case 0x10:
    case V2001(0x3E, 0x38):
    case 0xE:
    case 0x11:
    case 0x15:
    case 0x16:
        return n + 0x10;
    default:
        return 0x10;
    }
}
