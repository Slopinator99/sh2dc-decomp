/* CFLAGS: -O2,p */
/* EvProgElevatorButton (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int SCNowPlayableEventSwitch();
int PlayerEventAnimeSet();
int EvSubFileLoadAndFadeOut();
int EvSubPictureStart();
int EvSubPictureDisplayOnly();
int EvSubPictureCursor();
int evDrawCursorFade();
int EvProgElevatorButtonCheck(void);
int EvProgElevatorButtonLight();
int shPadGetTrigger();
int SeStop();
void SeCall(int a, int b, float c);
float shGetDT(void);
extern int D_003FF780;
extern int ev_s_step;
extern int D_01137720;
extern float D_01137700;
extern float D_011376E8;
extern float D_011376F0;
extern unsigned int D_011377B0;
extern char D_003D2780[];
extern char D_003D2790[];

int EvProgElevatorButton(void) {
    switch (D_01137720) {
    case 0:
        SCNowPlayableEventSwitch(D_003FF780, 1);
        PlayerEventAnimeSet(0x65);
        D_01137700 = 0.0f;
        D_011376E8 = 0.0f;
        D_011376F0 = 0.0f;
        D_01137720 = 2;
        ev_s_step = 0;
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, D_003D2780, D_003D2790) != 0) {
            D_01137720 = 8;
            ev_s_step = 0;
        }
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureCursor(0);
        evDrawCursorFade();
        EvProgElevatorButtonCheck();
        if (((D_011377B0 >> 23) & 1) || ((D_011377B0 >> 22) & 1) || ((D_011377B0 >> 21) & 1)) {
            D_01137720 = 7;
            ev_s_step = 0;
        } else if (shPadGetTrigger(0, 0x20000000000000LL) != 0) {
            D_01137720 = 0xD;
            ev_s_step = 0;
        }
        break;
    case 7:
        D_01137700 += 1.5f * shGetDT();
        if (!(D_01137700 <= 1.0f)) {
            D_01137700 = 1.0f;
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvProgElevatorButtonLight();
        evDrawCursorFade();
        if (1.0f == D_01137700) {
            D_01137700 = 0.0f;
            if ((((D_011377B0 >> 19) & 1) && ((D_011377B0 >> 23) & 1)) ||
                (((D_011377B0 >> 18) & 1) && ((D_011377B0 >> 22) & 1))) {
                D_01137720 = 0xD;
                ev_s_step = 0;
            } else {
                D_01137720 = 0x10;
                ev_s_step = 0;
                D_01137700 = 0.0f;
                SeCall(0x4A43, 0, 1.0f);
                PlayerEventAnimeSet(0x65);
            }
        }
        break;
    case 16:
        D_01137700 += shGetDT();
        if (!(D_01137700 <= 3.0f)) {
            SeStop(0x4A43);
            SeCall(0x4A44, 0, 1.0f);
            D_01137720 = 0xD;
            ev_s_step = 0;
        }
        break;
    case 13:
        SCNowPlayableEventSwitch(D_003FF780, 0);
        D_011377B0 &= ~0x80000;
        D_011377B0 &= ~0x40000;
        return 1;
    }
    return 0;
}
