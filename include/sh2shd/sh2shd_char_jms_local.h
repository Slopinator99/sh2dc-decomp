/* definitions of sh2shd/sh2shd_char_jms.c that several of its functions use (names of ours where the beta has none) */
#ifndef SH2SHD_SH2SHD_CHAR_JMS_LOCAL_H
#define SH2SHD_SH2SHD_CHAR_JMS_LOCAL_H

#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"
#include "version.h"

typedef struct { s8 p[0x60]; u32 *ref; s8 p64[8]; s16 no, p6E; } Ent;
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
typedef struct {
    s8 p00[0x6C];
    /* 0x6C */ s16 obj_id;
} ShadowShapePart;

#endif
