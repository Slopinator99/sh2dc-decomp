/* voBufGetData (src/movie/pss_vobuf.c, beta debug symbols, exact) */
#include "types.h"

s32 voBufIsFull();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x8];
    /* 0x0C */ s32 x0C;
} Unk283C10;
s32 voBufGetData(Unk283C10 *arg0) {
    if (voBufIsFull() != 0) {
        return 0;
    }
    return arg0->x00 + (arg0->x0C * 0x60000);
}
