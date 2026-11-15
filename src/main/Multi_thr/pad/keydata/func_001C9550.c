/* shGameKeyGetAnalog (src/Multi_thr/pad/keydata.c, beta debug symbols, exact) */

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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
inline u8 inline_fn(u8 *arg0, s32 arg1)
{
  return arg0[arg1];
}

s32 func_001C9550(u8 *pad, u16 mask, s32 bits)
{
  s32 i;
  s32 max;
  s32 v;
  i = 8;
  max = 0;
  for (; (mask != 0) && (i <= (0x18 - 1)); i++)
  {
    if (mask & 1)
    {
      v = inline_fn(pad, i) >> (8 - bits);
      if ((v == 0) && (pad[i] != 0))
      {
        v = 1;
      }
      if (max < v)
      {
        max = v;
      }
      if (max >= ((1 << bits) - 1))
      {
        break;
      }
    }
    mask >>= 1;
  }

  return max;
}
