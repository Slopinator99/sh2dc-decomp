/* CFLAGS: -O2,p */
/* EvProgOnlyNeedle (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int playerSetEventFlag4000();
int playerRequestEventAnime();
int PlayerEventAnimeSuccessFrame();
int shCharacterAnimePause();
int evMessageStep();
int shCharacterAnimeRestart();
int shCharacterAnimeIsEnd();
extern int D_003FF780;
extern int ev_s_step;
extern int D_01137720;

int EvProgOnlyNeedle(void) {
    switch (D_01137720) {
    case 0:
        playerSetEventFlag4000(D_003FF780, 1);
        playerRequestEventAnime(0x4E21);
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
        if (evMessageStep(15, 1) != 0) {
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
        playerSetEventFlag4000(D_003FF780, 0);
        return 1;
    }
    return 0;
}
