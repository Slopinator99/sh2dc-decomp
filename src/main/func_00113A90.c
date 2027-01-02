/* playerAnimeStateClear: a name of ours, the original name is not known */
extern int D_003FF7EC;
extern unsigned char D_003FF7F0;
extern unsigned char D_003FF7F1;
extern int D_003FF7F4;
extern unsigned char D_003FF7F8;
extern unsigned char D_003FF7F9;
extern unsigned char D_003FF7FA;
extern unsigned char D_003FF7FB;
extern int D_003FF808;
extern int D_003FF80C;
extern int dt;
extern int D_003FF804;
extern int D_003FF800;
void player_flg_on();

void playerAnimeStateClear(void) {
    D_003FF7EC = 0;
    D_003FF7F0 = 0xFF;
    D_003FF7F1 = 0xFF;
    D_003FF7F4 = 0xFF;
    D_003FF7F8 = 0xFF;
    D_003FF7F9 = 0xFF;
    D_003FF7FA = 0xFF;
    D_003FF7FB = 0xFF;
    D_003FF808 = 0;
    D_003FF80C = 0;
    dt = 0;
    D_003FF804 = 0;
    D_003FF800 = 0;
    player_flg_on(&D_003FF804, 1);
    player_flg_on(&D_003FF800, 1);
}
