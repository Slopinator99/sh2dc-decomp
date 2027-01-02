/* CC: ee-gcc -O2 -G0 */
/* mpegOutputFrame: a name of ours, the original name is not known */
#include "version.h"
#define MPEG_CTX void
#include "mpeg_types.h"
#include "mpeg_2001.h"
void mpegOutputFramePicture(V2001(void * MPEG_COMMA, ) int, int);
void mpegOutputFieldPictures(V2001(void * MPEG_COMMA, ) int, int, int);
void mpegOutputFrame(V2001(MpegCtx *p MPEG_COMMA, ) int n, int mode)
{
    V2001(, MpegCtx *p = *(MpegCtx **)((char *)mpeg_cur + 0x40);)
    if (mode) {
        if (V2001(p->picture_structure, mpeg_picture_structure) == 3) {
            mpegOutputFramePicture(V2001(p MPEG_COMMA, ) V2001(p->picture_coding_type, mpeg_picture_coding_type) == 3 ? V2001((int)p->auxFrame, mpeg_auxFrame) : V2001((int)p->fwdFrame, mpeg_fwdFrame), n - 1);
        } else {
            int a, b;
            if (V2001(p->picture_coding_type, mpeg_picture_coding_type) == 3) {
                a = V2001((int)p->auxTop, mpeg_auxTop);
                b = V2001((int)p->auxBottom, mpeg_auxBottom);
            } else {
                a = V2001((int)p->fwdTop, mpeg_fwdTop);
                b = V2001((int)p->fwdBottom, mpeg_fwdBottom);
            }
            mpegOutputFieldPictures(V2001(p MPEG_COMMA, ) a, b, n - 1);
        }
    }
    if (p->userPtsState == 1)
        p->userPtsState = 2;
}
