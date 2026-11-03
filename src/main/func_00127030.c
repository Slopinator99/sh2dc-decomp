/* shBattleInit (src/Chacter/sh_character_status.c, beta debug symbols, exact) */
void shBattleInitEnemyCheckWork(void);
void shBattleInitAttackQueue(void);

void shBattleInit(void) {
    shBattleInitEnemyCheckWork();
    shBattleInitAttackQueue();
}
