/* pssInit (src/movie/pss_main.c, beta debug symbols, fill) */
#include "jp_as_eu.h"
#include "version.h"
extern int D_003A7E80;
extern int D_01222EB8;
extern int D_01222EC4;
extern char D_011C1E80[];
int fontClear();
int dbFlag();
int timeSetFrameCount();
int subtitleInit();
int pssInitDisplay();

void pssInit(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int t1;
    int c5;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    c1 = dbFlag(1);
    if (c1 != 0) goto L00280AD0;
#endif
    D_003A7E80 = 1;
    goto L00280AD8;
L00280AD0:
    D_003A7E80 = 0;
L00280AD8:
    D_01222EB8 = 0;
    c2 = pssInitDisplay();
    c3 = timeSetFrameCount(1);
    c4 = fontClear();
    t1 = D_01222EC4;
    if (t1 == 0) goto L00280B1C;
    c5 = subtitleInit(D_011C1E80);
L00280B1C:
    return;
}
