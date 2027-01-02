/* CC: ee-gcc -O2 -G0 */
/* mpegOutputRemaining: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define MPEG_CTX MpegCtx
#include "mpeg_2001.h"
void mpegError(); void mpegOutputFramePicture(); void mpegOutputFieldPictures();
void mpegOutputRemaining(V2001(MpegCtx *c, s32 n)) { V2001(s32 n = c->x118;, ) if (MPG(x120)) mpegError(MPEG_A_ "the second field is missing", n); else if (MPG(x174) == 3) mpegOutputFramePicture(MPEG_A_ MPG(x1BC), n - 1); else mpegOutputFieldPictures(MPEG_A_ MPG(x1CC), MPG(x1DC), n - 1); MPG(x120) = 0; }
