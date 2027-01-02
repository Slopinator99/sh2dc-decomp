#include "types.h"
#include "version.h"

s32 RoomNameJms();
s32 fsSync();
s32 CharaDataLoadDemo();
s32 charaDataRead();
extern s32 D_01F265C0;
extern s32 D_3D36E8;
void func_01F25950(void)
{
  s32 temp_v0;
  temp_v0 = RoomNameJms();
  if (temp_v0 != 0xB0)
  {
    goto block_3;
  }
  if ((((*((volatile s32 *) 0x011377EC)) & 0xFFFFFFFF) >> 0x14) & 1)
  {
    goto block_3;
  }
  CharaDataLoadDemo(&D_01F265C0, 0);
  *((volatile s32 *) 0x01F26680) = charaDataRead(&D_3D36E8, 0x200);
  fsSync(0, -1);
  block_3:
  if (temp_v0 != 0xB2)
  {
    goto block_5;
  }

#ifdef VERSION_2001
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

#ifdef VERSION_2001
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 8;
  *((volatile s32 *) 0x011378CC) = (*((volatile s32 *) 0x011378CC)) | 0x10;
#if !defined(VERSION_JP) && !defined(VERSION_PAL)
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
