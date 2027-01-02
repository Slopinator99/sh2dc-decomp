/* CC: ee-gcc -O2 -G8 */
/* mpegMarkEnd: a name of ours, the original name is not known */
#include "version.h"


#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegMarkEnd(void)
{
    int *c = *(int **)((char *)mpeg_cur + 0x40);
    if (c[2] != 2) {
        int no = mpeg_pictureNo;
        c[2] = 2;
        c[0x2B] = no;
    }
    mpeg_outputDone = 1;
}
#else
#include "mpeg_types.h"

void mpegMarkEnd(MpegCtx *c) {
    if (c->outputState != 2) {
        c->outputState = 2;
        c->firstPictureNo = c->pictureNo;
    }
    c->outputDone = 1;
}
#endif
