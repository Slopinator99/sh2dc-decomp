/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
#include "mc_2001.h"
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
  u8 p0;
  u8 no;
  u8 p2;
  u8 p3;
  u8 p4;
  u8 flag;
  u16 h6;
  s32 x8;
  s32 xC;
  u8 p10[MC_ENTRY_PAD];
} McSave;
typedef struct 
{
  u8 pad[MC_START];
  McSave save[3][1485];
  u8 pad2[(MC_AT(0x2B3A8) - MC_START) - ((3 * 1485) * MC_ENTRY)];
  s16 x2B3A8[2];
  u8 p3[2];
  s8 x2B3AE[2];
  u8 p4;
  s8 x2B3B1[2][99];
  u8 p5[(MC_AT(0x2B4DD) - MC_AT(0x2B3B1)) - 198];
  s8 x2B4DD[2];
  u8 p5b[MC_AT(0x2B4F6) - MC_AT(0x2B4DF)];
  s16 x2B4F6[2];
  u8 p5c[2];
  s16 x2B4FC[2];
  u8 p6[6];
  s8 x2B506;
  u8 p7[2];
  s8 x2B509;
  s8 x2B50A;
  s8 x2B50B;
  s8 x2B50C;
  u8 p8[3];
  f32 x2B510;
} McWork;
extern McWork *D_011F3300;
extern s32 D_011F3310;
s32 func_001D1100(s32, u64);
s32 func_001D1160(s32, u64);
s32 func_001D10A0(s32, u64);
void func_00237B10(void);
void func_00237AE0(void);
void func_00237A80(void);
s32 func_00233510(void)
{
  s8 port;
  s16 fmax;
  s16 num;
  s16 base;
  s32 an;
  port = D_011F3300->x2B50B;
  fmax = (D_011F3300->x2B3A8[port] + ((D_011F3300->x2B506 <= 1) ? (1) : (0))) - 1;
  num = D_011F3300->x2B4FC[port];
  base = D_011F3300->x2B4F6[port];
  an = 0;
  if (D_011F3300->x2B509 == 0x1B)
  {
    if (func_001D1100(0, ((u64) 0x200000) << 32))
    {
      func_00237B10();
      return 2;
    }
    if (func_001D1100(0, ((u64) 0x4000000) << 32) && (port != 0))
    {
      D_011F3300->x2B50B = 0;
      D_011F3300->x2B510 = 0.0f;
      func_00237AE0();
      return 4;
    }
    if (func_001D1100(0, ((u64) 0x8000000) << 32) && (port != 1))
    {
      D_011F3300->x2B50B = 1;
      D_011F3300->x2B510 = 0.0f;
      func_00237AE0();
      return 5;
    }
    return 0;
  }
  if (func_001D10A0(0, ((u64) 0x10000000) << 32))
    an |= 1;
  if (func_001D10A0(0, ((u64) 0x20000000) << 32))
    an |= 2;
  if ((((num == 0) && (fmax > 0)) && (an == 0)) && func_001D1100(0, 0x4400400))
  {
    func_00237A80();
    num = fmax;
    D_011F3300->x2B510 = -1.0f;
  }
  else
    if (((num > 0) && (an == 0)) && func_001D1160(0, 0x4400400))
  {
    func_00237A80();
    num--;
    D_011F3300->x2B510 = 1.0f;
  }
  if ((((num == fmax) && (fmax > 0)) && (an == 0)) && func_001D1100(0, 0x8800800))
  {
    func_00237A80();
    num = (base = 0);
    D_011F3300->x2B510 = 1.0f;
  }
  else
    if (((fmax > num) && (an == 0)) && func_001D1160(0, 0x8800800))
  {
    func_00237A80();
    num++;
    D_011F3300->x2B510 = -1.0f;
  }
  if (((num > 0) && (an == 1)) && func_001D1160(0, 0x4400400))
  {
    func_00237A80();
    if (num == fmax)
    {
      num -= 5;
      if (num <= 0)
      {
        num = (base = 0);
      }
      else
      {
        base = num - 3;
        if (base < 0)
          base = 0;
      }
    }
    else
    {
      base -= 5;
      num -= 5;
      if (num < 0)
      {
        num = (base = 0);
      }
      else
        if (base < 0)
        base = 0;
    }
    D_011F3300->x2B510 = 1.0f;
  }
  if (((fmax > num) && (an == 1)) && func_001D1160(0, 0x8800800))
  {
    func_00237A80();
    if (num == 0)
    {
      if (fmax <= 4)
        num = fmax;
      else
      {
        base = 2;
        num = 5;
      }
    }
    else
    {
      base += 5;
      if (base >= (fmax - 4))
      {
        if ((num = fmax) <= 4)
          base = 0;
        else
          base = fmax - 4;
      }
      else
        num += 5;
    }
    D_011F3300->x2B510 = -1.0f;
  }
  if ((fmax && (an >= 2)) && func_001D1160(0, 0x4400400))
  {
    if ((D_011F3300->x2B506 <= 1) && (num == fmax))
    {
      s32 i;
      s32 o = D_011F3300->x2B4DD[port];
      if (o != (-1))
      {
        i = o;
        do
        {
          if ((--i) < 0)
            i = 0x62;
          if (D_011F3300->x2B3B1[port][i] == 2)
          {
            D_011F3300->x2B4DD[port] = i;
            func_00237A80();
            break;
          }
        }
        while (i != o);
      }
    }
    else
      if (num == 0)
    {
      num = fmax;
      if (D_011F3300->x2B506 >= 2)
      {
        while ((num > 0) && (D_011F3300->save[D_011F3300->x2B50B][num].p0 == D_011F3300->save[D_011F3300->x2B50B][num - 1].p0))
          num--;

      }
      func_00237A80();
      D_011F3300->x2B510 = -1.0f;
    }
    else
    {
      num--;
      while ((num > 0) && (D_011F3300->save[D_011F3300->x2B50B][num].p0 == D_011F3300->save[D_011F3300->x2B50B][num - 1].p0))
        num--;

      func_00237A80();
      D_011F3300->x2B510 = 1.0f;
    }
  }
  if ((fmax && (an >= 2)) && func_001D1160(0, 0x8800800))
  {
    if ((D_011F3300->x2B506 <= 1) && (num == fmax))
    {
      s32 i;
      s32 o = D_011F3300->x2B4DD[port];
      if (o != (-1))
      {
        i = o;
        do
        {
          if ((++i) >= 0x63)
            i = 0;
          if (D_011F3300->x2B3B1[port][i] == 2)
          {
            D_011F3300->x2B4DD[port] = i;
            func_00237A80();
            break;
          }
        }
        while (i != o);
      }
    }
    else
      if (num == fmax)
    {
      num = 0;
      func_00237A80();
      D_011F3300->x2B510 = 1.0f;
    }
    else
    {
      num++;
      while ((fmax > num) && (D_011F3300->save[D_011F3300->x2B50B][num].p0 == D_011F3300->save[D_011F3300->x2B50B][num + 1].p0))
        num++;

      func_00237A80();
      D_011F3300->x2B510 = -1.0f;
    }
  }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
  if ((num < 0) || (num > fmax))
  {
    base = 0;
    num = 0;
  }
#endif
  if (base > (fmax - 4))
  {
    base = fmax - 4;
    if (base < 0)
      base = 0;
  }
  if (base < (num - 4))
  {
    base = num - 4;
    if (base < 0)
      base = 0;
  }
  if (base >= num)
  {
    base = num - 1;
    if (base < 0)
      base = 0;
  }
  if (base < 0)
    base = 0;
  if (num >= (base + 4))
  {
    base = num - 3;
    if (base > (fmax - 4))
      base = fmax - 4;
  }
  D_011F3300->x2B4FC[port] = num;
  D_011F3300->x2B4F6[port] = base;
  {
    f32 zf = 0.0f;
    if (D_011F3300->x2B510 != zf)
      return 0;
  }
  if (func_001D1160(0, 0x1100100))
  {
#ifdef VERSION_2001 /* one page, or three; the later versions have four pages or five */
    if (++D_011F3300->x2B50A >= ((D_011F3310 & 0x10) ? 3 : 1))
      D_011F3300->x2B50A = 0;
#else
    if ((++D_011F3300->x2B50A) >= 5)
      D_011F3300->x2B50A = 0;
    else
      if ((!(D_011F3310 & 0x10)) && (D_011F3300->x2B50A == 1))
      D_011F3300->x2B50A = 3;
#endif
  }
  if (func_001D1160(0, 0x2200200))
  {
#ifdef VERSION_2001
    if (--D_011F3300->x2B50A < 0)
      D_011F3300->x2B50A = (D_011F3310 & 0x10) ? 2 : 0;
#else
    if ((--D_011F3300->x2B50A) < 0)
      D_011F3300->x2B50A = 4;
    else
      if ((!(D_011F3310 & 0x10)) && (D_011F3300->x2B50A == 2))
      D_011F3300->x2B50A = 0;
#endif
  }
  if (func_001D1100(0, ((u64) 0x100000) << 32))
    return 1;
  if (func_001D1100(0, ((u64) 0x200000) << 32))
  {
    func_00237B10();
    return 2;
  }
  if (func_001D1100(0, ((u64) 0x800000) << 32))
    return 3;
  if (func_001D1100(0, ((u64) 0x4000000) << 32) && (port != 0))
  {
    D_011F3300->x2B50B = 0;
    func_00237AE0();
    return 4;
  }
  if (func_001D1100(0, ((u64) 0x8000000) << 32) && (port != 1))
  {
    D_011F3300->x2B50B = 1;
    func_00237AE0();
    return 5;
  }
  return 0;
}
