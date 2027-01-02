/* viBufDelete (src/movie/pss_vibuf.c, beta debug symbols, exact) */
#include "types.h"
#include "movie/pss.h"

s32 setD4_CHCR();
s32 DeleteSema();

/* What the code shows of this data; names of the fields are ours. */
s32 viBufDelete(ViBuf *arg0) {
    setD4_CHCR(5);
    *(volatile s32 *)0x1000B420 = 0;
    *(volatile s32 *)0x1000B410 = 0;
    *(volatile s32 *)0x1000B430 = 0;
    DeleteSema(arg0->sema);
    return 1;
}
