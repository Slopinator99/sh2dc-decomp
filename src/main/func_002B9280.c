/* CC: ee-gcc -O2 -G8 */
/* sceMpegDemuxPss (libmpeg): named after the public Sony SDK function that does the same */
#include "types.h"

void sceMpegDemuxPssRing();
void sceMpegDemuxPss(s32 a0, s32 a1, s32 a2) {
    s32 *p = &a0;
    sceMpegDemuxPssRing(a0, a1, a2, 0, -1);
}
