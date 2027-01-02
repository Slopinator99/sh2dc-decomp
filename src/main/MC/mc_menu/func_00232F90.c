/* mcAfterLoadMenu (src/MC/mc_menu.c, beta debug symbols, align) */

extern int D_011F3310;
int ScreenEffectFadeCheck();
void mcClearActiveFlag(void);
void fontClear(void);

int mcAfterLoadMenu(void) {
    if (!(D_011F3310 & 0x800)) {
        return 1;
    }
    if (ScreenEffectFadeCheck() != 0) {
        D_011F3310 &= ~0x800;
        mcClearActiveFlag();
        fontClear();
        return 1;
    }
    return 0;
}
