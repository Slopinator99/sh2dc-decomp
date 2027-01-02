/* MoviePlayOPMovie (src/movie/movie_main.c, beta debug symbols, gap) */
#include "types.h"

s32 MovieTitlePreSet();
s32 MovieWaitReady();
s32 movieSetSubTitleData();
s32 pssInit();
s32 pssExit();
s32 pssSetControlData();
s32 pssMain();
s32 pssGetPssAbortFlag();
s32 pssSetMaskSwitch();
s32 pssCheckMovieCancel();
s32 MemShareWaitRealloc();
extern s32 D_003D2B78;
extern s32 D_003D2B80;
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern s32 D_01221E70;
extern s32 D_01221E78;
extern u8 D_012361E5;

s32 MoviePlayOPMovie(void) {
    s32 var_s0;

    var_s0 = 1;
    switch (D_01101B88) {
    case 0:
        MemShareWaitRealloc(0);
        if (D_012361E5 != 0) {
            MovieTitlePreSet(&D_003D2B80);
        } else {
            MovieTitlePreSet(&D_003D2B78);
        }
        D_01101B88 += 1;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 1:
        if (MovieWaitReady() != 0) {
            D_01101B88 += 1;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 2:
        if (D_01221E70 != 0) {
            var_s0 = 0;
        } else {
            pssInit();
            pssSetMaskSwitch(1);
            pssSetControlData(2, 0, 0);
            movieSetSubTitleData(0, 0, 0);
            do {
                pssCheckMovieCancel();
                pssSetControlData(2, 0, 0);
            } while (pssMain() != 0);
            if (pssGetPssAbortFlag() == 1) {
                var_s0 = -1;
            } else {
                var_s0 = 0;
            }
            pssExit();
        }
        break;
    }
    D_01221E78 = var_s0;
    return var_s0;
}
