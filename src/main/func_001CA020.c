/* systemRebootIop: a name of ours, the original name is not known */
#include "version.h"
extern char D_003C4168[];
extern int D_0058B4E8;
int shCdInitR();
int shSifInit();
int shSifLoadModuleR();
int shSifRebootIopR();
int dbFlagReserve();
int dbFlag();

void systemRebootIop(int a0) {
    int s0;
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    int c6;
    int c7;
    c1 = dbFlagReserve(0x100, "break at load module sequense for IOP memory check.");
    c2 = dbFlag(0x100);
    s0 = a0;
    if (c2 == 0) goto L001CA0B8;
    c3 = shSifRebootIopR("host0:ioprp" V2001("242", "") ".img");
    c4 = shSifInit();
    c5 = shSifLoadModuleR("host0:mem2MB.irx", 0, D_003C4168);
    c6 = shSifRebootIopR("host0:ioprp" V2001("242", "") ".img");
    c7 = shCdInitR(0, s0);
    D_0058B4E8 = 1;
L001CA0B8:
    return;
}
