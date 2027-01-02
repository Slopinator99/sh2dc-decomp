/* CC: ee-gcc -O2 -G0 */
/* mpegOutputRemaining: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define MPEG_CTX MpegCtx
#include "mpeg_2001.h"
void mpegError(); void mpegOutputFramePicture(); void mpegOutputFieldPictures();
void mpegOutputRemaining(V2001(MpegCtx *c, s32 n)) { V2001(s32 n = c->pictureNo;, ) if (MPG(secondField)) mpegError(MPEG_A_ "the second field is missing", n); else if (MPG(picture_structure) == 3) mpegOutputFramePicture(MPEG_A_ MPG(bwdFrame), n - 1); else mpegOutputFieldPictures(MPEG_A_ MPG(bwdTop), MPG(bwdBottom), n - 1); MPG(secondField) = 0; }
