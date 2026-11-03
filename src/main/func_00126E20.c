/* shBattleAimedByHuman (src/Chacter/sh_character_status.c, beta debug symbols, align) */
extern int D_003FFC64;
extern unsigned char D_003FFCA7;

int shBattleAimedByHuman(int a0) {
    if (D_003FFC64 == a0 && D_003FFCA7 != 0) {
        return 1;
    }
    return 0;
}
