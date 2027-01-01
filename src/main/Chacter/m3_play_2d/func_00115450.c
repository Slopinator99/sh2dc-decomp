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
void player_flg_on();
void player_flg_off();
float ItemAmpolueEfficacy(void);
void PlayerSetAttackWithRunIsOk();
extern unsigned char D_003FF7F9;
extern int D_003FF804;
extern int D_003FF80C;
extern s8 D_003FFAB9;
extern u8 D_003FFC0A;
extern int D_003FFC94;
extern float D_003FFD10;
extern int D_003FFD18;
extern f32 D_003FFBFC;
extern s32 D_003FFC98;
extern u8 D_003FFCA9;
extern s8 D_003FFCF0;

void lower_run3_2d(SubCharacter *p) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f1;
    f32 var_f3;

    D_003FFCF0 = D_003FFAB9;
    if (ItemAmpolueEfficacy() == 0.0f) {
        D_003FFC94 += D_003FFD18;
    }
    switch (D_003FFC0A) {
    case 0:
        p->spd += 3.0f * D_003FFD10;
        p->spd = (p->spd > 4.8f) ? 4.8f : p->spd;
        if ((D_003FFC94 >= D_003FFC98) && (D_003FF80C == 0)) {
            player_flg_on(&D_003FF804, 0x2000);
            player_flg_off(&D_003FF804, 0x4000);
        }
        break;
    case 1:
        var_f3 = 4.8f * D_003FFBFC;
        if (D_003FF7F9 == 4) {
            p->spd = 4.0f;
            var_f3 = 4.8f;
        }
        temp_f2 = p->spd;
        if (temp_f2 <= var_f3) {
            p->spd = temp_f2 + (3.0f * D_003FFD10);
        } else {
            p->spd = temp_f2 - (3.0f * D_003FFD10);
        }
        p->spd = (p->spd > var_f3) ? var_f3 : p->spd;
        if (((p->spd <= 4.0f) || (D_003FFC94 >= D_003FFC98)) && (D_003FF80C == 0)) {
            player_flg_on(&D_003FF804, 0x2000);
            player_flg_off(&D_003FF804, 0x4000);
        }
        break;
    }
    p->spd_org = p->spd;
    PlayerSetAttackWithRunIsOk();
    if (D_003FFCA9 == 0) {
        player_flg_on(&D_003FF804, 0x20000);
    }
}
