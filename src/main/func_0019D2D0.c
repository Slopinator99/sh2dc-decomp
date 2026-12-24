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
typedef struct 
{
  u8 p[0x134];
  f32 x134;
  u8 p138[0x38];
  s32 x170;
} E;
E *func_00126960(s32, s32);
f32 func_00206960(void);
void func_0019D2D0(void)
{
  E *e;
  s32 i;
  for (i = 0; i < 20; i++)
  {
    e = func_00126960(i, 0);
    if (e)
    {
      if (e->x170 & 2)
      {
        e->x134 += func_00206960();
      }
      else
      {
        e->x134 = 0.0f;
      }
      if (e->x134 > 10.0f)
        e->x134 = 10.0f;
    }
  }

}
