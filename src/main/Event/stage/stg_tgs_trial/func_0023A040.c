/* CFLAGS: -O2,p */
/* EvProgOnlyNeedle (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int func_0011FF20();
int func_002794A0();
int PlayerEventAnimeSuccessFrame();
int shCharacterAnimePause();
int func_001B57F0();
int shCharacterAnimeRestart();
int shCharacterAnimeIsEnd();
extern int D_003FF780;
extern int ev_s_step;
extern int D_01137720;

int EvProgOnlyNeedle(void) {
    switch (D_01137720) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        func_002794A0(0x4E21);
        D_01137720 = 0x10;
        ev_s_step = 0;
        break;
    case 16:
        if (PlayerEventAnimeSuccessFrame() != 0) {
            shCharacterAnimePause(D_003FF780);
            D_01137720 = 0xF;
            ev_s_step = 0;
        }
        break;
    case 15:
        if (func_001B57F0(15, 1) != 0) {
            shCharacterAnimeRestart(D_003FF780);
            D_01137720 = 1;
            ev_s_step = 0;
        }
        break;
    case 1:
        if (shCharacterAnimeIsEnd(D_003FF780) != 0) {
            D_01137720 = 0xD;
            ev_s_step = 0;
        }
        break;
    case 13:
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}
