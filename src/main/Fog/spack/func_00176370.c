/* CFLAGS: -O2,p */
#include "types.h"

extern s8 *D_0064D810;
extern s8 *D_0064D820;
extern s64 D_0064D828;

void spkOpenDGiftagS(s64 arg0, s64 arg1) {
    s64 *p = (s64 *)D_0064D810;

    D_0064D820 = (s8 *)p;
    p[0] = arg0;
    p[1] = arg1;
    D_0064D810 = (s8 *)(p + 2);
    D_0064D828 = arg0;
}
