/* CFLAGS: -O2,p */
typedef struct { unsigned char data[0x50000]; int put; int count; int size; } ReadBuf;
int readBufEndPut(ReadBuf *b, int size)
{
    int size_ok = (size < b->size - b->count) ? size : b->size - b->count;

    b->put = (b->put + size_ok) % b->size;
    b->count += size_ok;
    return size_ok;
}
