/* CFLAGS: -O1,p */
#include "types.h"

s32 fsSync();
s32 CharaDataLoadDemo();
s32 charaDataRead();
extern s32 D_01F264E0;
extern s32 D_3D13D0;
extern s32 D_3D13D8;
extern s32 D_3D2F70;
extern s32 D_3D2F78;
extern s32 D_3D2F80;
void func_01F25B40(void)
{
  u32 temp_a0;
  temp_a0 = *((volatile s32 *) 0x011377C4);
  if ((temp_a0 >> 3) & 1)
  {
    *((volatile s32 *) 0x011377C4) = temp_a0 | 0x10;
  }
  if ((((*((volatile s32 *) 0x011377B0)) & 0xFFFFFFFF) >> 0xF) & 1)
  {
    CharaDataLoadDemo(&D_01F264E0, 0);
    *((volatile s32 *) 0x01F26600) = charaDataRead(&D_3D2F78, 0x200);
    *((volatile s32 *) 0x01F26610) = charaDataRead(&D_3D2F80, 0x200);
    *((volatile s32 *) 0x01F26620) = charaDataRead(&D_3D13D0, 0x200);
    *((volatile s32 *) 0x01F26628) = charaDataRead(&D_3D13D8, 0x200);
    *((volatile s32 *) 0x01F26630) = charaDataRead(&D_3D2F70, 0x200);
    fsSync(0, -1);
  }
}
