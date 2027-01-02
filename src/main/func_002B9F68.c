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
    if (mpeg_fwdFrame) mpeg_fwdFrame[10] = 0;
    if (mpeg_fwdTop) mpeg_fwdTop[10] = 0;
    if (mpeg_fwdBottom) mpeg_fwdBottom[10] = 0;
    if (mpeg_bwdFrame) mpeg_bwdFrame[10] = 0;
    if (mpeg_bwdTop) mpeg_bwdTop[10] = 0;
    if (mpeg_bwdBottom) mpeg_bwdBottom[10] = 0;
    return 1;
}
#else
#include "mpeg_types.h"

int sceMpegClearRefBuff(sceMpeg *mp) {
    MpegCtx *c = mp->sys;

    if (c->fwdFrame) {
        c->fwdFrame->decoded = 0;
    }
    if (c->fwdTop) {
        c->fwdTop->decoded = 0;
    }
    if (c->fwdBottom) {
        c->fwdBottom->decoded = 0;
    }
    if (c->bwdFrame) {
        c->bwdFrame->decoded = 0;
    }
    if (c->bwdTop) {
        c->bwdTop->decoded = 0;
    }
    if (c->bwdBottom) {
        c->bwdBottom->decoded = 0;
    }
    return 1;
}
#endif
