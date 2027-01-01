/* MemShareReleaseMovie (src/SH2_common/mem_share.c, beta debug symbols, fill) */
#include "types.h"

s32 fsSync();
s32 lisPutCmd0();
s32 ___MemShareReleaseMovie();
extern s32 D_003A8580;
extern s32 D_003A8584;
extern s32 ___MemShareLoadInit;

void MemShareReleaseMovie(void) {
    s32 temp_v0;

    if (D_003A8584 == 1) {
        fsSync(0, -1);
        ___MemShareReleaseMovie(3);
        do {
            temp_v0 = ((s32 (*)(void *))lisPutCmd0)(&___MemShareLoadInit);
        } while (temp_v0 == -1);
        D_003A8580 = temp_v0;
        D_003A8584 = 2;
    }
}
