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
void lower_rround_3d_nata(SubCharacter* p, float* spd);
void lower_rround_3d();
void PlayerSpeedDownToStand();
extern f32 D_003FFBF4;
extern u8 D_003FFC0A;
extern unsigned char D_003FFCAC;
extern float D_003FFD48;
extern u8 D_003FFAAD;

void lower_rround_3d(SubCharacter *p) {
    f32 sp2C;
    f32 var_f1;

    if (D_003FFCAC == 8) {
        lower_rround_3d_nata(p, &sp2C);
    } else {
        switch (D_003FFC0A) {
        case 1:
            sp2C = 2.4f * D_003FFBF4;
            break;
        case 0:
            sp2C = 2.4f;
            break;
        }
        if (D_003FFAAD != 0) {
            sp2C *= 1.5f;
        }
    }
    PlayerSpeedDownToStand(p);
    var_f1 = p->rot.y + (sp2C * D_003FFD48);
    p->rot.y = (var_f1 > 3.1415927f) ? var_f1 - 6.2831855f : ((var_f1 < -3.1415927f) ? 6.2831855f + var_f1 : var_f1);
}
