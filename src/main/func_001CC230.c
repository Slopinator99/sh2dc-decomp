/* CFLAGS: -O2,p --tu-context */
/* titleCheckPad: the original name, found by its place between known functions and by its code */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_0117FD08;
extern u32 D_0117FD18[];
s32 shPadGetRepeat(s32, u64);
s32 shPadGetTrigger(s32, u64);
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
s32 titleCheckPad(void)
{
  s32 r;
  r = 0;
  if (shPadGetRepeat(0, 0x4400400))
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
    if (shPadGetRepeat(0, 0x8800800))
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
    if (shPadGetTrigger(0, 0x10000000000000LL) || shPadGetTrigger(0, 4))
  {
    r = 2;
  }
  else
    if (shPadGetTrigger(0, 0x20000000000000LL))
  {
    r = 3;
  }
  return r;
}
