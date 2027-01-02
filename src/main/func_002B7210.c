/* CC: ee-gcc -O2 -G8 */
/* mpegSkipExtraInfo: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegSkipBits(int);
void mpegSkipExtraInfo(void)
{
    while (mpegGetBits(1) != 0)
        mpegSkipBits(8);
}
#else
s32 mpegSkipBits(s32, s32);
s32 mpegGetBits(s32, s32);
void mpegSkipExtraInfo(s32 arg0) {
    while (mpegGetBits(arg0, 1) != 0) {
        mpegSkipBits(arg0, 8);
    }
}
#endif
