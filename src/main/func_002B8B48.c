/* CC: ee-gcc -O2 -G0 */
/* mpegBsSkip: a name of ours, the original name is not known */
typedef unsigned long u_long;
struct BS { u_long buf; int pad8; unsigned char *ptr; unsigned int bits; int pad14; u_long total; unsigned char *start; unsigned char *end; };
void mpegBsSkip(struct BS *s, int n)
{
    s->buf <<= n;
    s->bits -= n;
    while (s->bits <= 0x38) {
        s->buf |= (u_long)*s->ptr++ << (0x38 - s->bits);
        if (s->ptr >= s->end)
            s->ptr = s->start;
        s->bits += 8;
    }
    s->total += n;
}
