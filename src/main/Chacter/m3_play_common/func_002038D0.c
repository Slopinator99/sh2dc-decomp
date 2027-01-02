/* lower_relax (src/Chacter/m3_play_common.c, beta debug symbols, fill) */
#include "version.h"
#include "sub_character.h"
extern int dt;
extern char D_003FF804[];
extern unsigned char D_003FFCAC;
int player_flg_on();
int shCharacterAnimeSpeedAdd_();

void lower_relax(int a0) {
    int s0;
    int t1;
    int c1;
    int t2;
    int c2;
    int c3;
    int t3;
    int c4;
    int c5;
    t1 = dt;
    s0 = a0;
    if ((t1 & 1) == 0) goto L00203908;
    c1 = player_flg_on(D_003FF804, 1);
L00203908:
    t2 = D_003FFCAC;
    if (t2 != 8) goto L00203944;
    c2 = shCharacterAnimeSpeedAdd_(s0, 2, -192);
    c3 = shCharacterAnimeSpeedAdd_(s0, 1, -192);
L00203944:
    t3 = ((SubCharacter *)s0)->kind;
#ifndef VERSION_2001
    if (t3 != 0x10e)
#endif
goto L0020397C;
    c4 = shCharacterAnimeSpeedAdd_(s0, 2, -192);
    c5 = shCharacterAnimeSpeedAdd_(s0, 1, -192);
L0020397C:
    return;
}
