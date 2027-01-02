/* voBufGetData (src/movie/pss_vobuf.c, beta debug symbols, exact) */
#include "types.h"
#include "movie/pss.h"

s32 voBufIsFull();

/* What the code shows of this data; names of the fields are ours. */
s32 voBufGetData(VoBuf *arg0) {
    if (voBufIsFull() != 0) {
        return 0;
    }
    return (s32)arg0->data + (arg0->write * 0x60000);
}
