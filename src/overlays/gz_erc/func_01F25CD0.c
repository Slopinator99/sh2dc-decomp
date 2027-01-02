#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

int fsSync(int mode, int fid);
SubCharacter *CharaWorkCreate(short kind, short id, float *pos, float *rot, unsigned int status);
int EFCTSetRainDrop(int lev);
void CharaDataLoadDemo(CharaData_DemoList *dlp, int status);
s32 charaDataRead();
s32 shCharacterHumanMRYAnimeSetP();
extern CharaData_DemoList D_01F27A20;
extern f32 D_01F27A90;
extern f32 D_01F27AB0;
extern f32 D_01F27AC0;
extern f32 D_01F27AD0;
extern s32 D_3D0730;
extern s32 D_3D32D8;
extern s32 D_3D34F8;

inline volatile s32 *inline_fn(int arg0)
{
  return (volatile s32 *) arg0;
}

void func_01F25CD0(void)
{
  SubCharacter *temp_v0;
  int new_var2;
  s32 *new_var;
  if (!((((*((volatile s32 *) 0x011377EC)) & 0xFFFFFFFF) >> 0x19) & 1))
  {
    new_var = &D_3D34F8;
    CharaDataLoadDemo(&D_01F27A20, 0);
    *((volatile s32 *) 0x01F27D00) = charaDataRead(&D_3D0730, 0x400);
    *inline_fn(0x01F27D08) = charaDataRead(&D_3D32D8, 0x200);
    *((volatile s32 *) 0x01F27D10) = charaDataRead(new_var, 0x200);
    fsSync(0, -1);
    temp_v0 = CharaWorkCreate(0x109, 0, &D_01F27A90, &D_01F27AB0, 0);
    temp_v0->status |= 0x10;
    new_var2 = 0x40;
    shCharacterHumanMRYAnimeSetP(temp_v0, 0xFFB);
    CharaWorkCreate(0x517, 0x200 * 0, &D_01F27AC0, &D_01F27AD0, 0);
    EFCTSetRainDrop(new_var2);
  }
}
