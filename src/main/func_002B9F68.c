/* CC: ee-gcc -O2 -G8 */
/* sceMpegClearRefBuff (libmpeg): named after the public Sony SDK function that does the same */
#include "version.h"


#ifdef VERSION_2001
/* 2001 */
#define MPEG_PIC int *
#define MPEG_CTX void
#include "mpeg_2001.h"
int sceMpegClearRefBuff(int *p)
{
    if (mpeg_x1B8) mpeg_x1B8[10] = 0;
    if (mpeg_x1C8) mpeg_x1C8[10] = 0;
    if (mpeg_x1D8) mpeg_x1D8[10] = 0;
    if (mpeg_x1BC) mpeg_x1BC[10] = 0;
    if (mpeg_x1CC) mpeg_x1CC[10] = 0;
    if (mpeg_x1DC) mpeg_x1DC[10] = 0;
    return 1;
}
#else
#include "mpeg_types.h"

int sceMpegClearRefBuff(sceMpeg *mp) {
    MpegCtx *c = mp->sys;

    if (c->x1B8) {
        c->x1B8->x28 = 0;
    }
    if (c->x1C8) {
        c->x1C8->x28 = 0;
    }
    if (c->x1D8) {
        c->x1D8->x28 = 0;
    }
    if (c->x1BC) {
        c->x1BC->x28 = 0;
    }
    if (c->x1CC) {
        c->x1CC->x28 = 0;
    }
    if (c->x1DC) {
        c->x1DC->x28 = 0;
    }
    return 1;
}
#endif
