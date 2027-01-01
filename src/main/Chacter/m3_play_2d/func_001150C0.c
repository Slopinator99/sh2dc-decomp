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
extern int D_003FF804;
extern int D_003FF80C;
extern s8 D_003FFAB9;
extern u8 D_003FFC0A;
extern int D_003FFC94;
extern float D_003FFD10;
extern int D_003FFD18;
extern u8 D_003FF7E4;
extern f32 D_003FFBFC;
extern s32 D_003FFC98;
extern u8 D_003FFCA9;
extern s8 D_003FFCE8;

void lower_run2_2d(SubCharacter *p) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f3;

    D_003FFCE8 = D_003FFAB9;
    if (ItemAmpolueEfficacy() == 0.0f) {
        D_003FFC94 += D_003FFD18;
    }
    switch (D_003FFC0A) {
    case 0:
        temp_f2 = p->spd;
        if (!(temp_f2 <= 4.0f)) {
            var_f0 = temp_f2 - (3.0f * D_003FFD10);
            p->spd = var_f0;
            p->spd = (var_f0 > 4.0f) ? var_f0 : 4.0f;
        } else {
            var_f0_2 = temp_f2 + (3.0f * D_003FFD10);
            p->spd = var_f0_2;
            if (!(var_f0_2 <= 4.0f)) {
                var_f0_2 = 4.0f;
            }
            p->spd = var_f0_2;
        }
        if ((p->spd == 4.0f) && (D_003FF80C == 0) && (D_003FFC94 < D_003FFC98) && (D_003FF7E4 == 0)) {
            player_flg_on(&D_003FF804, 0x4000);
            player_flg_off(&D_003FF804, 0x2000);
        }
        break;
    case 1:
        var_f3 = 4.0f * D_003FFBFC;
        temp_f2_2 = p->spd;
        if (temp_f2_2 < var_f3) {
            temp_f0 = temp_f2_2 + (3.0f * D_003FFD10);
            p->spd = temp_f0;
            p->spd = (temp_f0 > var_f3) ? var_f3 : temp_f0;
        } else {
            var_f0_3 = temp_f2_2 - (3.0f * D_003FFD10);
            p->spd = var_f0_3;
            p->spd = (var_f0_3 > var_f3) ? var_f0_3 : var_f3;
        }
        if ((p->spd <= 3.5f) && (D_003FF80C == 0)) {
            player_flg_on(&D_003FF804, 0x1000);
            player_flg_off(&D_003FF804, 0x2000);
        }
        if (!(p->spd < 4.0f) && (D_003FF80C == 0) && (D_003FFC94 < D_003FFC98) && (D_003FF7E4 == 0)) {
            player_flg_on(&D_003FF804, 0x4000);
            player_flg_off(&D_003FF804, 0x2000);
        }
        break;
    }
    p->spd_org = p->spd;
    PlayerSetAttackWithRunIsOk();
    if (D_003FFCA9 == 0) {
        player_flg_on(&D_003FF804, 0x20000);
    }
}
