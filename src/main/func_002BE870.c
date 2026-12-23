/* CC: ee-gcc -O2 -G0 -Wa,-mips4 --as296 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern int D_003B2340[];
void func_002BE870(void)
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
