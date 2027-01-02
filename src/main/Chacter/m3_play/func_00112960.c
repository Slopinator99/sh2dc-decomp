/* PlayerGetTarget (src/Chacter/m3_play.c, beta debug symbols, align) */
extern unsigned char D_003FFCA5;
extern int D_003FFC64;
extern int D_003FF780;

int targetFindAttacker(int);

void PlayerGetTarget(void) {
    if (D_003FFCA5 != 0 && D_003FFC64 == 0) {
        D_003FFC64 = targetFindAttacker(D_003FF780);
    }
}
