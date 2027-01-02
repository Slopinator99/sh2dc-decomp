/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "mc_2001.h"
#include "MC/mc_types.h"

extern MC_WORK2 *D_011F3300;
extern s32 D_011F3310;
s32 shPadGetTrigger(s32, u64);
s32 shPadGetRepeat(s32, u64);
s32 shPadGetPress(s32, u64);
void mcSoundCancel(void);
void mcSoundSelect(void);
void mcSoundCursor(void);
s32 mcSelectData(void)
{
  s8 port;
  s16 fmax;
  s16 num;
  s16 base;
  s32 an;
  port = D_011F3300->menu_port;
  fmax = (D_011F3300->filemax[port] + ((D_011F3300->saveload <= 1) ? (1) : (0))) - 1;
  num = D_011F3300->menu_num[port];
  base = D_011F3300->menu_base[port];
  an = 0;
  if (D_011F3300->menu_info == 0x1B)
  {
    if (shPadGetTrigger(0, ((u64) 0x200000) << 32))
    {
      mcSoundCancel();
      return 2;
    }
    if (shPadGetTrigger(0, ((u64) 0x4000000) << 32) && (port != 0))
    {
      D_011F3300->menu_port = 0;
      D_011F3300->menu_scroll = 0.0f;
      mcSoundSelect();
      return 4;
    }
    if (shPadGetTrigger(0, ((u64) 0x8000000) << 32) && (port != 1))
    {
      D_011F3300->menu_port = 1;
      D_011F3300->menu_scroll = 0.0f;
      mcSoundSelect();
      return 5;
    }
    return 0;
  }
  if (shPadGetPress(0, ((u64) 0x10000000) << 32))
    an |= 1;
  if (shPadGetPress(0, ((u64) 0x20000000) << 32))
    an |= 2;
  if ((((num == 0) && (fmax > 0)) && (an == 0)) && shPadGetTrigger(0, 0x4400400))
  {
    mcSoundCursor();
    num = fmax;
    D_011F3300->menu_scroll = -1.0f;
  }
  else
    if (((num > 0) && (an == 0)) && shPadGetRepeat(0, 0x4400400))
  {
    mcSoundCursor();
    num--;
    D_011F3300->menu_scroll = 1.0f;
  }
  if ((((num == fmax) && (fmax > 0)) && (an == 0)) && shPadGetTrigger(0, 0x8800800))
  {
    mcSoundCursor();
    num = (base = 0);
    D_011F3300->menu_scroll = 1.0f;
  }
  else
    if (((fmax > num) && (an == 0)) && shPadGetRepeat(0, 0x8800800))
  {
    mcSoundCursor();
    num++;
    D_011F3300->menu_scroll = -1.0f;
  }
  if (((num > 0) && (an == 1)) && shPadGetRepeat(0, 0x4400400))
  {
    mcSoundCursor();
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
    D_011F3300->menu_scroll = 1.0f;
  }
  if (((fmax > num) && (an == 1)) && shPadGetRepeat(0, 0x8800800))
  {
    mcSoundCursor();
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
    D_011F3300->menu_scroll = -1.0f;
  }
  if ((fmax && (an >= 2)) && shPadGetRepeat(0, 0x4400400))
  {
    if ((D_011F3300->saveload <= 1) && (num == fmax))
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
          if (D_011F3300->dirstatus[port][i] == 2)
          {
            D_011F3300->x2B4DD[port] = i;
            mcSoundCursor();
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
      if (D_011F3300->saveload >= 2)
      {
        while ((num > 0) && (D_011F3300->fileinfo[D_011F3300->menu_port][num].dirid == D_011F3300->fileinfo[D_011F3300->menu_port][num - 1].dirid))
          num--;

      }
      mcSoundCursor();
      D_011F3300->menu_scroll = -1.0f;
    }
    else
    {
      num--;
      while ((num > 0) && (D_011F3300->fileinfo[D_011F3300->menu_port][num].dirid == D_011F3300->fileinfo[D_011F3300->menu_port][num - 1].dirid))
        num--;

      mcSoundCursor();
      D_011F3300->menu_scroll = 1.0f;
    }
  }
  if ((fmax && (an >= 2)) && shPadGetRepeat(0, 0x8800800))
  {
    if ((D_011F3300->saveload <= 1) && (num == fmax))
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
          if (D_011F3300->dirstatus[port][i] == 2)
          {
            D_011F3300->x2B4DD[port] = i;
            mcSoundCursor();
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
      mcSoundCursor();
      D_011F3300->menu_scroll = 1.0f;
    }
    else
    {
      num++;
      while ((fmax > num) && (D_011F3300->fileinfo[D_011F3300->menu_port][num].dirid == D_011F3300->fileinfo[D_011F3300->menu_port][num + 1].dirid))
        num++;

      mcSoundCursor();
      D_011F3300->menu_scroll = -1.0f;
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
  D_011F3300->menu_num[port] = num;
  D_011F3300->menu_base[port] = base;
  {
    f32 zf = 0.0f;
    if (D_011F3300->menu_scroll != zf)
      return 0;
  }
  if (shPadGetRepeat(0, 0x1100100))
  {
#ifdef VERSION_2001 /* one page, or three; the later versions have four pages or five */
    if (++D_011F3300->menu_infotype >= ((D_011F3310 & 0x10) ? 3 : 1))
      D_011F3300->menu_infotype = 0;
#else
    if ((++D_011F3300->menu_infotype) >= 5)
      D_011F3300->menu_infotype = 0;
    else
      if ((!(D_011F3310 & 0x10)) && (D_011F3300->menu_infotype == 1))
      D_011F3300->menu_infotype = 3;
#endif
  }
  if (shPadGetRepeat(0, 0x2200200))
  {
#ifdef VERSION_2001
    if (--D_011F3300->menu_infotype < 0)
      D_011F3300->menu_infotype = (D_011F3310 & 0x10) ? 2 : 0;
#else
    if ((--D_011F3300->menu_infotype) < 0)
      D_011F3300->menu_infotype = 4;
    else
      if ((!(D_011F3310 & 0x10)) && (D_011F3300->menu_infotype == 2))
      D_011F3300->menu_infotype = 0;
#endif
  }
  if (shPadGetTrigger(0, ((u64) 0x100000) << 32))
    return 1;
  if (shPadGetTrigger(0, ((u64) 0x200000) << 32))
  {
    mcSoundCancel();
    return 2;
  }
  if (shPadGetTrigger(0, ((u64) 0x800000) << 32))
    return 3;
  if (shPadGetTrigger(0, ((u64) 0x4000000) << 32) && (port != 0))
  {
    D_011F3300->menu_port = 0;
    mcSoundSelect();
    return 4;
  }
  if (shPadGetTrigger(0, ((u64) 0x8000000) << 32) && (port != 1))
  {
    D_011F3300->menu_port = 1;
    mcSoundSelect();
    return 5;
  }
  return 0;
}
