/* CC: ee-gcc -O2 -G8 */
/* sceMpegSetImageBuff (libmpeg): named after the public Sony SDK function that does the same */
#include "version.h"
V2001(int mpegMakeOutputTags(int, int, int), void mpegMakeOutputTags(int, int));
#ifdef VERSION_2001
#define MPEG_CTX void
#include "mpeg_2001.h"
void sceMpegSetImageBuff(int *a0, int a1, int a2) {
    a2 = (a2 + 0x13) / 16 * 16;
    mpeg_buf = a1;
    mpeg_size = a2;
    mpegMakeOutputTags(a1, a2);
}
#else
void sceMpegSetImageBuff(int *a0, int a1, int a2) {
    mpegMakeOutputTags(a0[0x10], a1, (a2 + 0x13) / 16 * 16);
}
#endif
