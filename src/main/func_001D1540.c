/* charaWorkInit: a name of ours, the original name is not known */
extern int D_011800D0;
extern void shBattleInitEnemyCheckWork(void);

void charaWorkInit(void) {
    D_011800D0 = 0x1000;
    shBattleInitEnemyCheckWork();
}
