/* CFLAGS: -O2,p --tu-context */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern f32 D_01180D08;
u32 func_002C1CF0(f32);
void fontSetColorDirect(s32, s32, s32, s32);
void fontPrintStrNum(u16 *, u16, s32, s32);
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void kage_font(u16 *str, u16 num, s32 x, s32 y)
{
  f32 f;
  u8 c;
  f = (128.0 * (1.0 - D_01180D08)) * (1.0 - D_01180D08);
  {
    s32 t2115_ = ((u8) func_002C1CF0(f)) / 4;
    c = t2115_;
  }
  fontSetColorDirect(c, c, c, 255);
  fontPrintStrNum(str, num, x + 2, y + 2);
  fontSetColorDirect(func_002C1CF0(f), func_002C1CF0(f), func_002C1CF0(f), 255);
  fontPrintStrNum(str, num, x, y);
}
