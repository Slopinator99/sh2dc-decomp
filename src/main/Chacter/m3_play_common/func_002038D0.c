/* lower_relax (src/Chacter/m3_play_common.c, beta debug symbols, fill) */
#include "version.h"
#include "sub_character.h"

extern int dt;
extern unsigned int D_003FF804;
extern unsigned char D_003FFCAC;
void player_flg_on(unsigned int *, unsigned int);
void shCharacterAnimeSpeedAdd_(SubCharacter *, int, int);

void lower_relax(SubCharacter *p) {
    if (dt & 1) {
        player_flg_on(&D_003FF804, 1);
    }
    if (D_003FFCAC == 8) {
        shCharacterAnimeSpeedAdd_(p, 2, -192);
        shCharacterAnimeSpeedAdd_(p, 1, -192);
    }
#ifndef VERSION_2001
    if (p->kind == 0x10E) {
        shCharacterAnimeSpeedAdd_(p, 2, -192);
        shCharacterAnimeSpeedAdd_(p, 1, -192);
    }
#endif
}
