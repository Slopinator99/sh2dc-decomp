/* CC: ee-gcc -O2 -G0 */
/* sceMpegGetPictureRAW8 (libmpeg): named after the public Sony SDK function that does the same */
typedef struct { char pad[0xB0]; int xB0; char pad2[0x24]; unsigned int xD8; int xDC, xE0, xE4; } T;
typedef struct { char pad[0x40]; T *t; } S;
int mpegGetPictureCommon(S *);
int sceMpegGetPictureRAW8(S *s, unsigned int addr, int n)
{
    T *t = s->t;

    addr = (addr & 0x0FFFFFFF) | 0x20000000;
    t->xDC = 0;
    t->xE4 = n;
    t->xB0 = 0;
    t->xE0 = 0;
    t->xD8 = addr;
    return mpegGetPictureCommon(s);
}
