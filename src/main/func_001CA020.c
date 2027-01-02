/* systemRebootIop: a name of ours, the original name is not known */
#include "version.h"

extern char D_003C4168[];
extern int D_0058B4E8;
void dbFlagReserve(int, char *);
int dbFlag(int);
void shSifRebootIopR(char *);
void shSifInit(void);
void shSifLoadModuleR();
void shCdInitR(int, int);

void systemRebootIop(int media) {
    dbFlagReserve(0x100, "break at load module sequense for IOP memory check.");
    if (dbFlag(0x100) != 0) {
        shSifRebootIopR("host0:ioprp" V2001("242", "") ".img");
        shSifInit();
        shSifLoadModuleR("host0:mem2MB.irx", 0, D_003C4168);
        shSifRebootIopR("host0:ioprp" V2001("242", "") ".img");
        shCdInitR(0, media);
        D_0058B4E8 = 1;
    }
}
