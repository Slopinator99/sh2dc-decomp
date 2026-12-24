/* CFLAGS: -O2,p */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
extern u8 D_002C1E80[];
void func_0018A520(void)
{
  s32 i;
  for (i = 0; (*((volatile u32 *) 0x10008000)) & 0x100; i++)
    ;

  *((volatile u32 *) 0x10008030) = (u32) D_002C1E80;
  *((volatile u32 *) 0x10008020) = 0;
  *((volatile u32 *) 0x10008000) = 0x145;
  for (; (*((volatile u32 *) 0x10008000)) & 0x100; i++)
    ;

}
