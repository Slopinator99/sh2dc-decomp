/* lower_lround_3d_nata (src/Chacter/m3_play_3d.c, beta debug symbols, exact) */
#include "types.h"
#include "sub_character.h"
#include "Chacter/m3_play_3d_local.h"

typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
struct _anon_bg_chara_5
{
	float d[4][4];
};
struct _anon_anime_0
{
	float d[4][4];
};
void lower_lround_3d_nata(SubCharacter* p, float* spd);
void shCharacterAnimeSpeedAdd_();
extern f32 D_003FFBF4;
extern u8 D_003FFC0A;

void lower_lround_3d_nata(SubCharacter *p, f32 *spd) {
    switch (D_003FFC0A) {
    case 1:
        *spd = D_003FFBF4;
        break;
    case 0:
        *spd = -1.0f;
        break;
    }
    shCharacterAnimeSpeedAdd_(p, 2, -0x180);
    shCharacterAnimeSpeedAdd_(p, 1, -0x180);
}
