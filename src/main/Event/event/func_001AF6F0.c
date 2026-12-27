/* CFLAGS: -O2,p */
#include "version.h"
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
extern u32 D_011377B0[];
extern u8 D_0123626C;
extern u8 D_01236255;
extern u8 D_012361E2;
extern u8 D_012361E5;
extern u8 D_012361E4;
extern u16 D_01137C40[];
extern u8 D_01137C30[];
extern s8 D_01137C34[];
extern s8 D_01137C38[];
extern s8 D_01137C3C[];
extern s8 D_01137C44;
extern s8 D_01137C45;
extern s8 D_01137C46;
extern s8 D_01137C47;
extern s16 D_01137C48;
void func_00175B70(void *, s32);
s32 func_00175770(void);
f32 func_001757A0(void);
void func_001AF6F0(void)
{
  s32 shuffle[6];
  s32 work;
  s32 i;
  func_00175B70(D_011377B0, 0x4A0);
#ifndef VERSION_2001
  if (D_0123626C == 1)
  {
    D_011377B0[0] |= 0x20;
    D_011377B0[0] |= 0x1000000;
    return;
  }
#endif
  if ((((D_01236255 == 2) && (D_012361E2 & 1)) && (D_012361E2 & 2)) && (D_012361E2 & 4))
  {
    if (D_012361E2 & 8)
    {
      if (!(D_012361E5 & 1))
        D_01236255 = 3;
    }
    else
    {
      D_01236255 = 3;
    }
  }
  work = 0;
  for (i = 0; i < 3; i++)
  {
    if (D_012361E4 & (1 << i))
      work++;
  }

  if (work == 1)
  {
    if (D_012361E4 & 1)
    {
      if (func_00175770() & 1)
        D_011377B0[0] |= 0x100;
      else
        D_011377B0[0] |= 0x200;
    }
    if (D_012361E4 & 2)
    {
      if (func_00175770() & 1)
        D_011377B0[0] |= 0x200;
      else
        D_011377B0[0] |= 0x80;
    }
    if (D_012361E4 & 4)
    {
      if (func_00175770() & 1)
        D_011377B0[0] |= 0x80;
      D_011377B0[0] |= 0x100;
    }
  }
  else
    if (work == 2)
  {
    if (!(D_012361E4 & 1))
      D_011377B0[0] |= 0x80;
    if (!(D_012361E4 & 2))
      D_011377B0[0] |= 0x100;
    if (!(D_012361E4 & 4))
      D_011377B0[0] |= 0x200;
  }
  if (work > 0)
  {
    D_011377B0[0] |= 0x400;
    D_011377B0[0] |= 0x1000;
  }
#ifndef VERSION_2001
  if ((work > 0) && (D_012361E4 & 0x40))
    D_011377B0[22] |= 0x80000;
#endif
  if ((work == 3) || (D_012361E4 & 8))
    D_011377B0[0] |= 0x800;
  if (((D_012361E2 & 0x80) || ((D_012361E2 & 0x40) && (D_012361E5 >= 2))) || (D_012361E5 >= 3))
    D_011377B0[19] |= 0x800000;
  D_01137C40[0] = func_00175770() % 0x294;
  if (D_01137C40[0] > 0x208)
    D_01137C40[0] += 0x3C;
  D_01137C40[0] <<= 6;
  for (i = 0; i < 4; i++)
  {
    D_01137C30[i] = func_00175770() % 20;
    if ((i > 0) && (D_01137C30[i - 1] == D_01137C30[i]))
      D_01137C30[i] = (D_01137C30[i] + 10) % 20;
  }

  work = (D_01137C30[0] + (func_00175770() % 19)) % 20;
  for (i = 0; i < 5; i++)
  {
    if ((1 << i) & work)
      D_011377B0[(i + 0x67) >> 5] |= 1 << ((i + 0x67) & 0x1F);
  }

  for (i = 0; i < 4; i++)
    D_01137C34[i] = -1;

  for (i = 0; i < 4; i++)
  {
    D_01137C40[1] = ((D_01137C40[1] * 16) + (func_00175770() % 9)) + 1;
    D_01137C38[i] = func_00175770() % 9;
    D_01137C3C[i] = ((D_01137C38[i] + 1) + (func_00175770() % 8)) % 9;
  }

  if (D_01236255 <= 0)
  {
    if (D_01137C38[0] == D_01137C38[1])
    {
      D_01137C38[1]++;
      if (D_01137C38[1] == 9)
        D_01137C38[1] = 0;
    }
    D_01137C38[2] = D_01137C38[0];
    D_01137C38[3] = D_01137C38[1];
  }
  D_01137C44 = func_00175770() % 9;
  work = func_00175770() % 8;
  D_01137C45 = work;
  if (work >= D_01137C44)
    D_01137C45++;
  work = func_00175770() % 7;
  D_01137C46 = work;
  if (work >= D_01137C44)
    D_01137C46++;
  if (work >= D_01137C45)
    D_01137C46++;
  D_01137C47 = 0;
  for (i = 0; i < 6; i++)
    shuffle[i] = i;

  for (i = 0; i < 6; i++)
  {
    work = func_00175770() % (6 - i);
    D_01137C48 = (D_01137C48 * 6) + shuffle[i + work];
    shuffle[i + work] = shuffle[i];
  }

  work = (func_00175770() % 3) + 1;
  if ((D_01236255 == 0) || (D_01236255 == 1))
    work = 1;
  if (work & 1)
  {
    D_011377B0[9] |= 0x80000000;
    D_011377B0[10] |= 8;
  }
  if (work & 2)
  {
    D_011377B0[10] |= 1;
    D_011377B0[10] |= 0x10;
  }
  work = (func_00175770() % 3) + 1;
  if ((D_01236255 == 0) || (D_01236255 == 1))
    work = 2;
  if (work & 1)
  {
    D_011377B0[9] |= 0x20000000;
    D_011377B0[10] |= 2;
  }
  if (work & 2)
  {
    D_011377B0[9] |= 0x40000000;
    D_011377B0[10] |= 4;
  }
  work = func_00175770() % 19;
  for (i = 0; i < 5; i++)
  {
    if (work & (1 << i))
      D_011377B0[(i + 0x196) >> 5] |= 1 << ((i + 0x196) & 0x1F);
  }

  if (D_01236255 == 0)
    D_011377B0[0] |= 0x2000;
  if (D_01236255 == 1)
    D_011377B0[19] |= 0x200;
  if ((func_00175770() & 3) == 0)
    D_011377B0[16] |= 0x80000000;
  if (func_00175770() & 1)
    D_011377B0[17] |= 8;
  if (func_001757A0() < 0.7)
    D_011377B0[17] |= 0x80;
}
