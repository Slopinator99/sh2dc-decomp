/* definitions of Enemy/en_common.c that several of its functions use (names of ours where the beta has none) */
#ifndef ENEMY_EN_COMMON_LOCAL_H
#define ENEMY_EN_COMMON_LOCAL_H

#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "version.h"

union _anon_bg_chara_1
{
	_CL_VHIT_WALL wall;
	_CL_VHIT_CHARA chara;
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

#endif
