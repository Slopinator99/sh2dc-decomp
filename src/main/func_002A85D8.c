/* CC: ee-gcc -O2 -G0 */
/* ipuSetD3Chcr: a name of ours, the original name is not known */
int DIntr(void);
void EIntr(void);
void ipuSetD3Chcr(unsigned int v)
{
    DIntr();
    *(volatile unsigned int *)0x1000F590 = *(volatile unsigned int *)0x1000F520 | 0x10000;
    *(volatile unsigned int *)0x1000B000 = v;
    *(volatile unsigned int *)0x1000F590 = *(volatile unsigned int *)0x1000F520 & ~0x10000;
    EIntr();
}
