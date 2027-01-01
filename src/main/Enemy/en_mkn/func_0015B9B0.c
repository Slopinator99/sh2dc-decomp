/* enMKNAnimeSet (src/Enemy/en_mkn.c, beta debug symbols, fill) */
#include "version.h"
#include "enemy_work.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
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
