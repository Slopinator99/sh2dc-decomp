/* CFLAGS: -O2,p */
/* playerUpdateAnimeMode: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"
#include "stage_data.h"

typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
typedef Stage_Draw Stage_Draw;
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
int l_anime_flg_on();
void shCharacterAnimeSpeedAdd();
void shCharacterAnimeSpeedAdd_();
void shCharacterAnimeSpeedAddY_();
int clPermitColumnExpansion();
extern unsigned char D_003FF7F1;
extern float D_003FFC78;
extern float D_003FFC7C;
extern unsigned char D_003FFCAC;
extern char D_003FFCB6;
extern Stage_Data* stage;
extern float D_011C18B0;
extern s8 D_003FF7E4;
extern s8 D_003FFCA9;
extern s8 D_003FFCBC;

void playerUpdateAnimeMode(SubCharacter *arg0) {
    f32 temp_f0;
    s32 temp_v1;

    if (clPermitColumnExpansion() == 0) {
        D_003FF7E4 = 2;
    } else {
        switch (stage->glb_crd) {
        case 1:
        case 2:
        case 3:
        case 5:
            D_003FF7E4 = 0;
            break;
        default:
            D_003FF7E4 = 1;
            break;
        }
    }
    shCharacterAnimeSpeedAdd(arg0, 0);
    if (D_003FFCAC == 8) {
        if (l_anime_flg_on(4) == 0) {
            shCharacterAnimeSpeedAddY_(arg0, 2, -0x100);
            shCharacterAnimeSpeedAddY_(arg0, 1, -0x100);
        }
        if ((D_003FFCB6 == -1) && (D_003FF7F1 >= 8) && (D_003FF7F1 < 0xC)) {
            shCharacterAnimeSpeedAdd_(arg0, 2, -0x200);
            shCharacterAnimeSpeedAdd_(arg0, 1, -0x200);
        }
    }
    D_003FFCA9 = 0;
    D_003FFCBC = 0;
    if ((D_003FF7F1 >= 0xC) && (D_003FF7F1 < 0x11)) {
        D_003FFC78 += D_011C18B0;
    } else {
        D_003FFC78 = 0.0f;
    }
    if (D_003FFC7C) {
        temp_f0 = D_003FFC7C - D_011C18B0;
        D_003FFC7C = temp_f0;
        if (temp_f0 < 0.0f) {
            D_003FFC7C = 0.0f;
        }
    }
}
