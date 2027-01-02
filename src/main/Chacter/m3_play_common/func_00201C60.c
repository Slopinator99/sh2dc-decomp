/* PlayerSetAttackWithWalkIsOk (src/Chacter/m3_play_common.c, beta debug symbols, exact) */

extern unsigned char D_003FF7F0;
extern int D_003FF814;
extern unsigned char D_003FFCB2;
extern char D_003FFCB5;
int l_anime_flg_on(int);

void PlayerSetAttackWithWalkIsOk(void) {
    if ((D_003FF7F0 == 28 || D_003FF7F0 == 26) && l_anime_flg_on(2) == 0 && D_003FF814 & 0x10 && D_003FFCB2 < 4) {
        D_003FFCB5 = 1;
    } else {
        D_003FFCB5 = 0;
    }
}
