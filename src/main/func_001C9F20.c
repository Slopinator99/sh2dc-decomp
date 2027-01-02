/* dbReadTestFiles: a name of ours, the original name is not known */
#include "version.h"
extern char D_003CC8D0[];
extern char D_003D12F0[];
extern char D_003D0708[];
extern char D_003D3760[];
extern char D_003D40A0[];
extern char D_003D3CE0[];
extern char D_003D1948[];
extern char D_003D25E0[];
extern char D_003D2B00[];
extern char D_003D2608[];
extern char D_003D2610[];
extern void FcRead(void *, int);

void dbReadTestFiles(void) {
#ifndef VERSION_2001
    FcRead((void *)D_003CC8D0, 0);
    FcRead((void *)D_003D12F0, 0);
    FcRead((void *)D_003D0708, 0);
#endif
    #if !defined(VERSION_2001) || defined(VERSION_PAL)
FcRead((void *)D_003D3760, 0);
#endif
    FcRead((void *)D_003D40A0, 0);
    FcRead((void *)D_003D3CE0, 0);
    FcRead((void *)D_003D1948, 0);
    FcRead((void *)D_003D25E0, 0);
    FcRead((void *)D_003D2B00, 0);
    FcRead((void *)D_003D2608, 0);
    FcRead((void *)D_003D2610, 0);
}
