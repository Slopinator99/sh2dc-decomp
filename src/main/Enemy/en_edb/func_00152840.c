/* CFLAGS: -O1,p */
#include "types.h"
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
int enEDBGetDefAfford();
void enEDBAddAfford();

void enEDBAddAfford(EnLOCAL_DATA *dp) {
    s32 temp_v0;

    temp_v0 = enEDBGetDefAfford();
    if (temp_v0 < (M2C_FIELD(dp, s8 *, 0xE2) += 3)) {
        M2C_FIELD(dp, s8 *, 0xE2) = temp_v0;
    }
}
