/* PlayerChangeTarget (src/Chacter/m3_play.c, beta debug symbols, fill) */
extern unsigned char D_003FFCA5;
extern void *D_003FF780;
extern int D_003FFC64;
int shBattleChangeTargetEnemy();

void PlayerChangeTarget(int a0) {
    if (D_003FFCA5) {
        D_003FFC64 = shBattleChangeTargetEnemy(D_003FF780, a0);
    }
}
