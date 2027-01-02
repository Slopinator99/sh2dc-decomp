/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
/* EvProgFishKey (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int playerSetEventFlag2000();
int CharaAdminPlayableDisplay();
int CharaDataLoadDemo();
int DramaDemoMain();
int demoMainLoop();
int EvSubItemGet();
int CharaDataDeleteOne();
int vcReturnPreAutoCamWork();
extern SubCharacter *D_003FF780;
extern int ev_s_step;
extern int D_01137720;
extern char D_0037E8A0[];
extern char D_0037E870[];

int EvProgFishKey(void) {
    switch (D_01137720) {
    case 0:
        D_003FF780->status &= ~0x10;
        playerSetEventFlag2000(D_003FF780, 1);
        CharaAdminPlayableDisplay(0);
        CharaDataLoadDemo(D_0037E8A0, 0);
        D_01137720 = 0x16;
        ev_s_step = 0;
    case 22:
        if (DramaDemoMain(D_0037E870) != 0) {
            D_01137720 = 0xA;
            ev_s_step = 0;
        }
        break;
    case 10:
        demoMainLoop(D_0037E870);
        if (EvSubItemGet(V2001(0x25, 0x22), 0x1A) != 0) {
            D_01137720 = 0xD;
            ev_s_step = 0;
        }
        break;
    case 13:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x41D);
        CharaDataDeleteOne(0x41E);
        D_003FF780->status |= 0x10;
        CharaAdminPlayableDisplay(1);
        playerSetEventFlag2000(D_003FF780, 0);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
