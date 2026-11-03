/* shBattleAddAttackQueue (src/Chacter/sh_character_battle.c, beta debug symbols, fill) */
extern int D_004065E0;
extern char D_004065E4[];
extern char D_004065E8[];
extern char D_004065EA[];

void func_00124DD0(int a0, char a1, short a2) {
    int n = D_004065E0;

    if (n != 0) {
        int off = (0x14 - n) << 3;

        *(int *)(D_004065E4 + off) = a0;
        *(char *)(D_004065E8 + off) = a1;
        *(short *)(D_004065EA + off) = a2;
        D_004065E0 = D_004065E0 - 1;
    }
}
