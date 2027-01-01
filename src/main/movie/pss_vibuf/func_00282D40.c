/* viBufDelete (src/movie/pss_vibuf.c, beta debug symbols, exact) */
#include "types.h"

s32 setD4_CHCR();
s32 DeleteSema();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x40];
    /* 0x40 */ s32 x40;
} Unk282D40;
s32 viBufDelete(Unk282D40 *arg0) {
    setD4_CHCR(5);
    *(volatile s32 *)0x1000B420 = 0;
    *(volatile s32 *)0x1000B410 = 0;
    *(volatile s32 *)0x1000B430 = 0;
    DeleteSema(arg0->x40);
    return 1;
}
