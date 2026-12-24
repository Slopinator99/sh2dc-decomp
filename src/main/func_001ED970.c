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
s32 func_001C9F10(void);
void func_0028FA10(s32);
s32 func_001C6BC0(void);
s32 func_001ED970(void)
{
  s32 r = 1;
  if (func_001C9F10() == 0)
  {
    func_0028FA10(9);
  }
  else
  {
    switch (func_001C6BC0())
    {
      case 0:
        r = 0;
        break;

      case 1:
        func_0028FA10(5);
        break;

      case 2:
        func_0028FA10(7);
        break;

      case 3:
        func_0028FA10(6);
        break;

      case 4:
        func_0028FA10(8);
        break;

    }

  }
  return r;
}
