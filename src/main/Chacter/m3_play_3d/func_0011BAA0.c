/* CFLAGS: -O2,p */
#include "types.h"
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
void lower_rturn180_3d();
void PlayerUpdateStatusStand3D();
void shCharacterAnimeSpeedAdd_();
extern unsigned char D_003FFCAC;
extern float D_003FFD48;
extern f32 D_003FF794;
extern f32 D_003FF79C;

void lower_rturn180_3d(SubCharacter *p) {
    f32 var_f1;
    f32 var_f20;

    if (D_003FFCAC == 8) {
        var_f20 = 4.712389f * D_003FFD48;
        shCharacterAnimeSpeedAdd_(p, 2, -0x400);
        shCharacterAnimeSpeedAdd_(p, 1, -0x400);
    } else {
        var_f20 = 5.4977875f * D_003FFD48;
    }
    p->spd = 0.0f;
    p->spd_org = 0.0f;
    D_003FF79C += var_f20;
    p->rot.y += var_f20;
    if (!(D_003FF79C < 3.1415927f)) {
        PlayerUpdateStatusStand3D(p);
        p->rot.y = D_003FF794;
    }
    var_f1 = p->rot.y;
    p->rot.y = (var_f1 > 3.1415927f) ? var_f1 - 6.2831855f : ((var_f1 < -3.1415927f) ? 6.2831855f + var_f1 : var_f1);
}
