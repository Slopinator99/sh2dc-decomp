/* enMKNAnimeSet (src/Enemy/en_mkn.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "enemy_work.h"

typedef struct EnANIME_DATA EnANIME_DATA;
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
struct EnANIME_DATA
{
	unsigned short Anime;
	unsigned char Loop;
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
void func_00149FE0();
void func_0014A0C0();
void func_0014A8B0();
void func_0015B9B0();
void func_0015C140();
extern EnANIME_DATA D_002D3660[32];

void func_0015B9B0(EnLOCAL_DATA *dp, s32 anim) {
    if (V2001S((anim < 0) ||, (anim < 0) ||, )  (anim == dp->anim)) {
        func_0014A8B0(dp);
        dp->anim_s = 0x1000;
        if (anim == 2) {
            func_0015C140(dp);
        }
        return;
    }
    if (anim == 0x1C) {
        func_0014A0C0(dp, anim, D_002D3660[anim].Anime, 0);
        return;
    }
    func_00149FE0(dp, anim, D_002D3660[anim].Anime);
    if (anim == 2) {
        func_0015C140(dp);
    }
}
