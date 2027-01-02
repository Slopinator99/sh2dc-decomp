/* definitions of Chacter/m3_play_3d.c that several of its functions use (names of ours where the beta has none) */
#ifndef CHACTER_M3_PLAY_3D_LOCAL_H
#define CHACTER_M3_PLAY_3D_LOCAL_H

#include "types.h"
#include "sub_character.h"

typedef struct { f32 v[24]; } __attribute__((aligned(16))) F24;
typedef struct { s16 v[24]; } __attribute__((aligned(16))) S24;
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
