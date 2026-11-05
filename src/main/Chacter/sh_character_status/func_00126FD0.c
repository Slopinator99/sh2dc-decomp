/* shBattleInitEnemyCheckWork (src/Chacter/sh_character_status.c, beta debug symbols, exact) */
extern char D_00406790[];
extern char D_004066A0[];
extern int D_00406688;
extern int D_00406690;

void shQzero(char *, int);

void shBattleInitEnemyCheckWork(void) {
    shQzero(D_00406790, 0xF0);
    shQzero(D_004066A0, 0xF0);
    D_00406688 = 0x14;
    D_00406690 = 0x14;
}
