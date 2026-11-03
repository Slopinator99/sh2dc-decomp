/* shBattleInitAttackQueue (src/Chacter/sh_character_battle.c, beta debug symbols, align) */
extern int sh2_battle_attack_check;
extern int D_004065A0;

void shQzero(int *, int);

void shBattleInitAttackQueue(void) {
    shQzero(&sh2_battle_attack_check, 0xA4);
    sh2_battle_attack_check = 0x14;
    D_004065A0 = 0;
}
