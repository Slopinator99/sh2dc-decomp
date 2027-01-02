/* CFLAGS: -O2,p */
#include "movie/pss.h"
int readBufEndGet(ReadBuf *b, int size)
{
    int size_ok = (size < b->count) ? size : b->count;

    b->count -= size_ok;
    return size_ok;
}
