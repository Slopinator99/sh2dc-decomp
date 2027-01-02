/* pssInit (src/movie/pss_main.c, beta debug symbols, fill) */
#include "jp_as_eu.h"
#include "version.h"

extern int D_003A7E80, D_01222EB8, D_01222EC4;
extern char D_011C1E80[];
int dbFlag(int);
void pssInitDisplay(void);
void timeSetFrameCount(int);
void fontClear(void);
void subtitleInit(void *);

void pssInit(void) {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (dbFlag(1) == 0) {
        D_003A7E80 = 1;
    } else {
        D_003A7E80 = 0;
    }
#else
    D_003A7E80 = 1;
#endif
    D_01222EB8 = 0;
    pssInitDisplay();
    timeSetFrameCount(1);
    fontClear();
    if (D_01222EC4 != 0) {
        subtitleInit(D_011C1E80);
    }
}
