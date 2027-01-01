/* MemShareWaitRealloc (src/SH2_common/mem_share.c, beta debug symbols, exact) */
#include "types.h"

int lisSync();
int ___MemShareLoadFinish();
void ___MemShareReleaseMovie();
void MemShareReleaseMovie();
void MemShareRecoverMovie();
void MemShareWaitRealloc();
extern int D_003A8584;
extern s32 D_003A8580;

void MemShareWaitRealloc(s32 mode) {
    if (D_003A8584 == -1) {
        ___MemShareReleaseMovie(0);
        D_003A8584 = 0;
    }
    if (D_003A8584 == 1) {
        MemShareReleaseMovie();
    }
    if ((D_003A8580 == -1) || (lisSync(mode, D_003A8580) >= 0)) {
        if (D_003A8584 == 2) {
            MemShareRecoverMovie();
        }
        if (D_003A8584 == 3) {
            ___MemShareLoadFinish();
            D_003A8580 = -1;
        }
        D_003A8584 = 0;
    }
}
