/* CC: ee-gcc -O2 -G0 --as296 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
int func_002AA8B0(int c)
{
    while (*(volatile unsigned int *)0x1000F130 & 0x8000)
        ;
    *(volatile unsigned char *)0x1000F180 = c;
    return c;
}
