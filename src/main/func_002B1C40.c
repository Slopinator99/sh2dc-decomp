/* CC: ee-gcc -O2 -G8 */
/* _InitSys (kernel): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"

s32 InitAlarm();
s32 InitThread();
s32 func_002B12E8();
s32 InitTLBFunctions();
s32 libInitSemas();
s32 kernelFindSyscallTable();
s32 osdPatchInstall();

void _InitSys(void) {
#ifndef VERSION_2001
    libInitSemas();
    kernelFindSyscallTable();
    InitAlarm();
#endif
    V2001(InitThread, func_002B12E8)();
    V2001(osdPatchInstall, InitAlarm)();
    V2001(InitTLBFunctions, InitThread)();
}
