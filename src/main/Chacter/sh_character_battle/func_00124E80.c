/* shBattleAttackHitCheckToHuman (src/Chacter/sh_character_battle.c, beta debug symbols, exact) */
extern void shBattleAddAttackQueue(int, int, int);

void shBattleAttackHitCheckToHuman(int p0, int p1) {
    shBattleAddAttackQueue(p0, 0, p1);
}
