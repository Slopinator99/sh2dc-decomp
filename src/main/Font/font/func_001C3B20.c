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
extern char D_01148FC0[];
extern s32 D_0116906C;
extern s16 D_011699F0;
extern u16 *D_01169F1C;
s32 func_001BE150(u16);
inline static u16 mk(u8 a, u8 b)
{
  return a | ((u16) (((s16) b) << 8));
}

/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001C3B20(void)
{
  u16 *str;
  u8 *sc;
  s32 n;
  s32 o;
  s32 o2;
  u16 t;
  u16 c;
  n = 0;
  str = *((u16 **) (D_01148FC0 + (o = 0x20F5C)));
  sc = ((*((s32 *) (D_01148FC0 + (o2 = 0x200AC)))) & 0x40) ? ((u8 *) str) : (0);
  D_0116906C &= ~4;
  for (;;)
  {
    if (sc)
    {
      t = *(sc++);
      if (t == 0xE0)
      {
        u8 a = sc[0];
        u8 b = sc[1];
        {
          s32 t36_ = a | ((u16) (((s16) b) << 8));
          t = t36_;
        }
        sc += 2;
      }
      else
        if (t > 0xE0)
      {
        t = (t << 8) | (*sc);
        sc++;
      }
      c = t;
    }
    else
    {
      c = *(str++);
    }
    if ((c <= 0x7FFE) && (c != 0))
    {
      func_001BE150(c);
      if (D_0116906C & 4)
      {
        break;
      }
      n++;
      if (n > 19)
      {
        break;
      }
    }
    else
      if (c == 0x8000)
    {
      D_0116906C |= 0x40;
      sc = (u8 *) str;
    }
    else
      if (c == 0xFFFF)
    {
      if (sc)
      {
        str = (u16 *) (((s32) (sc + 1)) & (~1));
        D_0116906C &= ~0x40;
        sc = 0;
      }
      c = *(str++);
      if ((c == 0) || (c >= 0x8000))
      {
        if ((--D_011699F0) == 0)
        {
          return;
        }
      }
    }
  }

  if (sc)
  {
    str = (u16 *) sc;
  }
  D_01169F1C = str;
}
