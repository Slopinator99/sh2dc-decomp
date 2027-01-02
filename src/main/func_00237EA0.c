/* mcClearGameData: a name of ours, the original name is not known */
#include "version.h"
extern int D_011F3330;
extern char D_011F32A0;

void mcClearGameData(void) {
    D_011F3330 = 0;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    D_011F32A0 = 0;
#endif
}
