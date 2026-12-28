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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
s32 func_1B8E10();
M2C_UNK func_1C6B10();
M2C_UNK func_21F810();
s32 func_2215F0();
extern M2C_UNK D_01F265C0;
extern M2C_UNK D_3D36E8;
void func_01F25950(void)
{
  s32 temp_v0;
  temp_v0 = func_1B8E10();
  if (temp_v0 != 0xB0)
  {
    goto block_3;
  }
  if ((((*((volatile s32 *) 0x011377EC)) & 0xFFFFFFFF) >> 0x14) & 1)
  {
    goto block_3;
  }
  func_21F810(&D_01F265C0, 0);
  *((volatile s32 *) 0x01F26680) = func_2215F0(&D_3D36E8, 0x200);
  func_1C6B10(0, -1);
  block_3:
  if (temp_v0 != 0xB2)
  {
    goto block_5;
  }

#if defined(VERSION_2001) && !defined(VERSION_PAL)
  *((volatile s32 *) 0x011378C8) = (*((volatile s32 *) 0x011378C8)) | 0x400000;
  *((volatile s32 *) 0x011378C8) = (*((volatile s32 *) 0x011378C8)) | 0x1000000;
  *((volatile s32 *) 0x011378C8) = (*((volatile s32 *) 0x011378C8)) | 0x2000000;
  *((volatile s32 *) 0x011378C8) = (*((volatile s32 *) 0x011378C8)) | 0x8000000;
  *((volatile s32 *) 0x011378C8) = (*((volatile s32 *) 0x011378C8)) | 0x10000000;
  *((volatile s32 *) 0x011378C8) = (*((volatile s32 *) 0x011378C8)) | 0x20000000;
  *((volatile s32 *) 0x011378C8) = (*((volatile s32 *) 0x011378C8)) | 0x80000000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 1;
#else
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x800;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x2000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x4000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x10000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x20000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x40000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x100000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x200000;
#endif
  return;
  block_5:
  if (temp_v0 != 0xB4)
  {
    goto block_7;
  }

#if defined(VERSION_2001) && !defined(VERSION_PAL)
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 8;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x10;
#ifndef VERSION_JP
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x20;
#endif
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x40;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x80;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x200;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x800;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x1000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x2000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x8000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x10000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x100000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x200000;
#else
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x01000000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x02000000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x08000000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x10000000;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x40000000;
  *((volatile s32 *) 0x011378D0) = (*((volatile s32 *) 0x011378D0)) | 1;
  *((volatile s32 *) 0x011378D0) = (*((volatile s32 *) 0x011378D0)) | 2;
  *((volatile s32 *) 0x011378D0) = (*((volatile s32 *) 0x011378D0)) | 4;
  *((volatile s32 *) 0x011378D0) = (*((volatile s32 *) 0x011378D0)) | 0x10;
  *((volatile s32 *) 0x011378D0) = (*((volatile s32 *) 0x011378D0)) | 0x20;
  *((volatile s32 *) 0x011378D0) = (*((volatile s32 *) 0x011378D0)) | 0x200;
  *((volatile s32 *) 0x011378D0) = (*((volatile s32 *) 0x011378D0)) | 0x400;
#endif
  block_7:
  return;

}
