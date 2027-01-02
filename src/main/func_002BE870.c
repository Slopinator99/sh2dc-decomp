/* CC: ee-gcc -O2 -G0 -Wa,-mips4 --as296 */
/* sceVpu0Reset (libvu0): named after the public Sony SDK function that does the same */

extern int D_003B2340[];
void sceVpu0Reset(void)
{
    register int *src asm("$4");
    register unsigned int dst asm("$5");

    *(volatile unsigned int *)0x10003830 = 0;
    *(volatile unsigned int *)0x10003820 = 0;
    *(volatile unsigned int *)0x10003810 = 1;
    __asm__ volatile("cfc2.ni $8, $vi28\n\tori $8, $8, 2\n\tctc2.ni $8, $vi28\n\tsync.p" : : : "$8");
    src = D_003B2340;
    dst = 0x10004000;
    __asm__ volatile("lq $2, 0(%0)" : : "r"(src) : "$2");
    __asm__ volatile("sq $2, 0(%0)" : : "r"(dst));
    __asm__ volatile("lq $3, 16(%0)" : : "r"(src) : "$3");
    __asm__("sq $3, 0(%0)" : : "r"(dst));
}
