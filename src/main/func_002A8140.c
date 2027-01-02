/* CC: ee-gcc -O2 -G0 */
/* sceGsSyncV (libgraph): named after the public Sony SDK function that does the same */
typedef unsigned long u_long;
struct S { short mode; short pad; int x4; int x8; };
struct S *sceGsGetGParam(void);
void vblankWaitInterrupt(void);
long vblankWaitGetCsr(void);
int sceGsSyncV(void)
{
    struct S *s = sceGsGetGParam();

    if (s->x8 == 0) {
        vblankWaitInterrupt();
        if (s->mode == 1)
            return (*(volatile u_long *)0x12001000 >> 13) & 1;
    } else {
        long v = (vblankWaitGetCsr() >> 13) & 1;
        if (s->mode == 1)
            return v;
    }
    return 1;
}
