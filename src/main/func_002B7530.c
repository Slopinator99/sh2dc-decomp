/* CC: ee-gcc -O2 -G8 */
/* mpegCopyrightExtension: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegCopyrightExtension(void)
{
    mpeg_copy = mpegGetBits(1);
    mpeg_copy_id = mpegGetBits(8);
    mpeg_copy_orig = mpegGetBits(1);
    mpegGetBits(7);
    mpegGetBits(1);
    mpeg_copy_1 = mpegGetBits(20);
    mpegGetBits(1);
    mpeg_copy_2 = mpegGetBits(22);
    mpegGetBits(1);
    mpeg_copy_3 = mpegGetBits(22);
}
#else
s32 mpegGetBits();
void mpegCopyrightExtension(s32 arg0) {
    mpegGetBits(arg0, 1);
    mpegGetBits(arg0, 8);
    mpegGetBits(arg0, 1);
    mpegGetBits(arg0, 7);
    mpegGetBits(arg0, 1);
    mpegGetBits(arg0, 0x14);
    mpegGetBits(arg0, 1);
    mpegGetBits(arg0, 0x16);
    mpegGetBits(arg0, 1);
    mpegGetBits(arg0, 0x16);
}
#endif
