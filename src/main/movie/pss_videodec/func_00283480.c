/* CFLAGS: -O2,p */
/* videoDecAbort (src/movie/pss_videodec.c, beta debug symbols, exact) */
typedef struct { char pad[0x60]; volatile int state; } VideoDec;
void videoDecAbort(VideoDec *p)
{
    p->state = 1;
}
