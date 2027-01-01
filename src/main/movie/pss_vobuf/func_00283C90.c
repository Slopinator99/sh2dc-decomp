/* voBufGetTag (src/movie/pss_vobuf.c, beta debug symbols, exact) */
#include "types.h"

s32 voBufIsEmpty();

s32 voBufGetTag(s8 *arg0) {
    s32 temp_a0;

    if (voBufIsEmpty() != 0) {
        return 0;
    }
    temp_a0 = ((s32 *)arg0)[5];
    return ((s32 *)arg0)[2] + (((temp_a0 + (((s32 *)arg0)[3] - ((s32 *)arg0)[4])) % temp_a0) << 6);
}
