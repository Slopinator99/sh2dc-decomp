/* CFLAGS: -O2,p */
/* EvProgDoctorMemo2nd (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int func_0011FF20();
int func_002794A0();
int EvSubFileLoadAndFadeOut();
int EvSubPictureStart();
int EvSubPictureDisplayOnly();
int EvSubPictureFilter();
int func_001B69D0();
int func_001D1100();
int func_001B57F0();
int ScreenEffectFadeCheck();
extern int D_003FF780;
extern int ev_s_step;
extern int D_01137720;
extern char D_003D2750[];

int EvProgDoctorMemo2nd(void) {
    switch (D_01137720) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        func_002794A0(0x65);
        D_01137720 = 2;
        ev_s_step = 0;
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, D_003D2750, 0) != 0) {
            D_01137720 = 8;
            ev_s_step = 0;
        }
        break;
    case 8:
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        if (D_01137720 == 7) {
            EvSubPictureFilter();
        }
        func_001B69D0();
        if (D_01137720 == 8) {
            if (func_001D1100(0, 0x10000000000000LL) != 0) {
                D_01137720 = 7;
                ev_s_step = 0;
            }
        } else if (D_01137720 == 7) {
            if (func_001B57F0(1) != 0) {
                D_01137720 = 4;
                ev_s_step = 0;
            }
        }
        break;
    case 4:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_001B69D0();
        if (ScreenEffectFadeCheck() != 0) {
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
