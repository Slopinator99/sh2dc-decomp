/* CC: ee-gcc -O2 -G0 */
/* videoDecSetState (src/movie/pss_videodec.c, beta debug symbols, exact) */
typedef struct { char pad[0x60]; volatile int state; } VideoDec;
int videoDecSetState(VideoDec *p, int state)
{
    int old = p->state;
    p->state = state;
    return old;
}
