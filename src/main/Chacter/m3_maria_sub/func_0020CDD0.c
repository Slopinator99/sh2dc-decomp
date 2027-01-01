/* MariaSetSearchArea (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */

#include "sub_character.h"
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
void shBattleSetLookArea(SubCharacter* scp, float center, float radius);
void shBattleSetFeelArea(SubCharacter* scp, float center, float radius);
int sh2gfw_Get_NightOrDay();

void MariaSetSearchArea(SubCharacter *arg0) {
    if (sh2gfw_Get_NightOrDay() == 0) {
        shBattleSetLookArea(arg0, 4.0f, 4.0f);
    } else {
        shBattleSetLookArea(arg0, 1.2f, 1.2f);
    }
    shBattleSetFeelArea(arg0, 0.2f, 2.0f);
}
