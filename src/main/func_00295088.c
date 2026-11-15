/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;

/* newlib bzero */
void func_00295088(void *b, u32 length)
{
  char *ptr = (char *) b;

  while (length--)
    *ptr++ = 0;
}
