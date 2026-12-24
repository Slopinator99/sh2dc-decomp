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
s32 func_001C8E50(s8 *paddata)
{
  s32 stat;
  s32 idlen;
  u16 button;
  u8 *pd;
  s32 an;
  s32 add;
  if (paddata == 0)
    return 0;
  pd = (u8 *) paddata;
  if (pd[0] == 0)
  {
    idlen = pd[1];
    button = (pd[3] << 8) | pd[2];
  }
  else
  {
    idlen = 0;
    button = 0;
  }
  if (idlen == 0x79)
  {
    if (pd[12] == 0)
      pd[12] = (button & 0x1000) != 0;
    if (pd[13] == 0)
      pd[13] = (button & 0x2000) != 0;
    if (pd[14] == 0)
      pd[14] = (button & 0x4000) != 0;
    if (pd[15] == 0)
      pd[15] = (button & 0x8000) != 0;
    if (pd[16] == 0)
      pd[16] = (button & 0x400) != 0;
    if (pd[17] == 0)
      pd[17] = (button & 0x800) != 0;
    if (pd[18] == 0)
      pd[18] = (button & 0x100) != 0;
    if (pd[19] == 0)
      pd[19] = (button & 0x200) != 0;
    if (pd[8] == 0)
      pd[8] = (button & 0x20) != 0;
    if (pd[9] == 0)
      pd[9] = (button & 0x80) != 0;
    if (pd[10] == 0)
      pd[10] = (button & 0x10) != 0;
    if (pd[11] == 0)
      pd[11] = (button & 0x40) != 0;
  }
  else
  {
    pd[12] = -((button & 0x1000) != 0);
    pd[13] = -((button & 0x2000) != 0);
    pd[14] = -((button & 0x4000) != 0);
    pd[15] = -((button & 0x8000) != 0);
    pd[16] = -((button & 0x400) != 0);
    pd[17] = -((button & 0x800) != 0);
    pd[18] = -((button & 0x100) != 0);
    pd[19] = -((button & 0x200) != 0);
    pd[8] = -((button & 0x20) != 0);
    pd[9] = -((button & 0x80) != 0);
    pd[10] = -((button & 0x10) != 0);
    pd[11] = -((button & 0x40) != 0);
  }
  switch (idlen >> 4)
  {
    case 0:

    case 1:

    case 3:

    case 4:
      pd[4] = 0x80;
      pd[5] = 0x80;
      pd[6] = 0x80;
      pd[7] = 0x80;
      pd[0x18] = 0x80;
      pd[0x19] = 0x80;
      break;

  }

  an = pd[8] - pd[9];
  add = an >> 1;
  if ((add == 0) && (an != 0))
  {
    if (an > 0)
      add = 1;
    if (an < 0)
      add = 0;
  }
  pd[0x18] = add + 0x80;
  an = pd[0xB] - pd[0xA];
  add = an >> 1;
  if ((add == 0) && (an != 0))
  {
    if (an > 0)
      add = 1;
    if (an < 0)
      add = 0;
  }
  pd[0x19] = add + 0x80;
  pd[20] = -((button & 2) != 0);
  pd[21] = -((button & 4) != 0);
  pd[22] = -((button & 8) != 0);
  pd[23] = -((button & 1) != 0);
  return 1;
}
