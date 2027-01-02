/* CC: ee-gcc -O2 -G8 */
/* mpegBsIsInside: a name of ours, the original name is not known */

typedef struct {
    int x0[2];
    unsigned char *top;  /* 0x08 */
    int xC[6];
    unsigned char *end;  /* 0x24 */
    int size;            /* 0x28 */
} MpegRing; /* partial; names of ours */

/* address of bit position `pos` in the ring buffer */
unsigned char *mpegBsIsInside(MpegRing *bs, int pos) {
    unsigned char *p = bs->top + (pos >> 3);

    if (p >= bs->end) {
        p -= bs->size;
    }
    return p;
}
