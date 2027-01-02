/* SeCallInit: the original name, found by its place between known functions and by its code */
#include "version.h"

extern int D_010F1680;
int dbFlag(int);
void verbose(int, char *, ...);
void sd_setpath(char *);
int shSdInit(void);
void shSdCall(int, int, int, int);
int shSdStat(void);
void SeForceWait(void);

void SeCallInit(int sector, int arg1, char *path) {
    if (dbFlag(1) == 0) {
        verbose(2, "sh_sound.c:" V2001("185", "184") "> ==========1\n");
        verbose(2, "sh_sound.c:" V2001("187", "186") "> sector: %d\n", sector);
        if (path != 0) {
            sd_setpath(path);
        }
        shSdInit();
        shSdCall(0x3E8, sector, arg1, 0);
        shSdCall(0x411, 0, 0, 0);
        verbose(2, "sh_sound.c:" V2001("197", "196") "> ==========2\n");
        shSdStat();
        SeForceWait();
#ifndef VERSION_2001
        D_010F1680 = 1;
#endif
    }
}
