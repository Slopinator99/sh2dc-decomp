/* CFLAGS: -O2,p */

#include "movie/pss.h"
void iopGetArea(int *pd0, int *d0, int *pd1, int *d1, AudioDec *ad, int pos)
{
    int diff;

    diff = (pos + ad->iopBuffSize - ad->iopLastPos - 1024) % ad->iopBuffSize;
    diff = (diff / 1024) * 1024;
    if (ad->iopBuffSize - ad->iopLastPos >= diff) {
        *pd0 = ad->iopBuff + ad->iopLastPos;
        *d0 = diff;
        *pd1 = 0;
        *d1 = 0;
    } else {
        *pd0 = ad->iopBuff + ad->iopLastPos;
        *d0 = ad->iopBuffSize - ad->iopLastPos;
        *pd1 = ad->iopBuff;
        *d1 = diff - (ad->iopBuffSize - ad->iopLastPos);
    }
}
