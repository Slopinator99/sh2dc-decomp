/* CC: ee-gcc -O2 -G0 */
/* mpegOutputRemaining: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef struct { char p[0x118]; s32 x118; s32 p1; s32 x120; char p2[0x50]; s32 x174; char p3[0x44]; void *x1BC; char p4[12]; void *x1CC; char p5[12]; void *x1DC; } C;
#define MPEG_CTX C
#include "mpeg_2001.h"
void mpegError(); void mpegOutputFramePicture(); void mpegOutputFieldPictures();
void mpegOutputRemaining(V2001(C *c, s32 n)) { V2001(s32 n = c->x118;, ) if (MPG(x120)) mpegError(MPEG_A_ "the second field is missing", n); else if (MPG(x174) == 3) mpegOutputFramePicture(MPEG_A_ MPG(x1BC), n - 1); else mpegOutputFieldPictures(MPEG_A_ MPG(x1CC), MPG(x1DC), n - 1); MPG(x120) = 0; }
