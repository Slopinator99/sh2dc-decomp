/* CFLAGS: -O2,p --tu-context */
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
typedef int u128 __attribute__((mode(TI)));
extern s32 D_0117FD08;
extern u32 D_0117FD18[];
s32 func_001D1160(s32, u64);
s32 func_001D1100(s32, u64);
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
s32 func_001CC230(void)
{
  s32 r;
  r = 0;
  if (func_001D1160(0, 0x4400400))
  {
    if (D_0117FD18[D_0117FD08 - 1] != (-1))
    {
      D_0117FD08--;
    }
    else
    {
      D_0117FD08 = 9;
      while (D_0117FD18[D_0117FD08] == (-1))
      {
        D_0117FD08--;
      }

    }
    r = 1;
  }
  else
    if (func_001D1160(0, 0x8800800))
  {
    if (D_0117FD18[D_0117FD08 + 1] != (-1))
    {
      D_0117FD08++;
    }
    else
    {
      D_0117FD08 = 0;
      while (D_0117FD18[D_0117FD08] == (-1))
      {
        D_0117FD08++;
      }

    }
    r = 1;
  }
  else
    if (func_001D1100(0, 0x10000000000000LL) || func_001D1100(0, 4))
  {
    r = 2;
  }
  else
    if (func_001D1100(0, 0x20000000000000LL))
  {
    r = 3;
  }
  return r;
}
