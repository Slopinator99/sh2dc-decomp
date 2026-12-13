/* CFLAGS: -O2,p */
typedef struct { unsigned char data[0x50000]; int put; int count; int size; } ReadBuf;
int readBufEndGet(ReadBuf *b, int size)
{
    int size_ok = (size < b->count) ? size : b->count;

    b->count -= size_ok;
    return size_ok;
}
