/* CFLAGS: -O2,p */
#include "movie/pss.h"
int readBufEndPut(ReadBuf *b, int size)
{
    int size_ok = (size < b->size - b->count) ? size : b->size - b->count;

    b->put = (b->put + size_ok) % b->size;
    b->count += size_ok;
    return size_ok;
}
