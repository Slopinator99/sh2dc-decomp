/* CC: ee-gcc -O2 -G0 */
/* mpegOutputFrame: a name of ours, the original name is not known */
#include "version.h"
#define F(o) (*(int *)((char *)p + (o)))
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegOutputFramePicture(V2001(void * MPEG_COMMA, ) int, int);
void mpegOutputFieldPictures(V2001(void * MPEG_COMMA, ) int, int, int);
void mpegOutputFrame(V2001(void *p MPEG_COMMA, ) int n, int mode)
{
    V2001(, void *p = *(void **)((char *)mpeg_cur + 0x40);)
    if (mode) {
        if (V2001(F(0x174), mpeg_x174) == 3) {
            mpegOutputFramePicture(V2001(p MPEG_COMMA, ) V2001(F(0x150), mpeg_x150) == 3 ? V2001(F(0x1C4), mpeg_x1C4) : V2001(F(0x1B8), mpeg_x1B8), n - 1);
        } else {
            int a, b;
            if (V2001(F(0x150), mpeg_x150) == 3) {
                a = V2001(F(0x1D4), mpeg_x1D4);
                b = V2001(F(0x1E4), mpeg_x1E4);
            } else {
                a = V2001(F(0x1C8), mpeg_x1C8);
                b = V2001(F(0x1D8), mpeg_x1D8);
            }
            mpegOutputFieldPictures(V2001(p MPEG_COMMA, ) a, b, n - 1);
        }
    }
    if (F(0xF8) == 1)
        F(0xF8) = 2;
}
