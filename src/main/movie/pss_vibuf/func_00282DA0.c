/* viBufFlush (src/movie/pss_vibuf.c, beta debug symbols, exact) */
#include "movie/pss.h"

int WaitSema(int);
int shSemaSignal(int);

void viBufFlush(ViBuf *f) {
    WaitSema(f->sema);
    f->readBytes = ((f->readBytes + 0x7FF) / 2048) * 2048;
    shSemaSignal(f->sema);
}
