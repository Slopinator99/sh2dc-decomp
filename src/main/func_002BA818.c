/* CC: ee-gcc -O2 -G8 */
/* mpegErrorf: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 sprintf();
s32 mpegError();

#ifndef VERSION_2001
void mpegErrorf(s32 arg0) {
    s8 sp[256];
    sprintf(sp);
    mpegError(arg0, sp);
}
#else
s32 mpegError();
void mpegErrorf(s32 arg0, s32 arg1) {
    s8 sp[256];
    sprintf(sp, arg0, arg1);
    mpegError(sp);
}
#endif
