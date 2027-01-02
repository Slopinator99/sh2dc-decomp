#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

int fsSync(int mode, int fid);
SubCharacter *CharaWorkCreate(short kind, short id, float *pos, float *rot, unsigned int status);
int EFCTSetRainDrop(int lev);
void CharaDataLoadDemo(CharaData_DemoList *dlp, int status);
s32 charaDataRead();
s32 shCharacterHumanMRYAnimeSetP();
extern CharaData_DemoList D_01F27870;
extern f32 D_01F278E0;
extern f32 D_01F27900;
extern f32 D_01F27910;
extern f32 D_01F27920;
extern s32 D_3D0730;
extern s32 D_3D3388;
extern s32 D_3D34F8;

inline SubCharacter *inline_fn(f32 *arg0)
{
  return CharaWorkCreate(0x109, 0, arg0, &D_01F27900, 0);
}

void func_01F25B40(void)
{
  SubCharacter *temp_v0;
  temp_v0 += 0;
  if (!((((*((volatile s32 *) 0x011377EC)) & 0xFFFFFFFFu) >> 0x19) & 1))
  {
    CharaDataLoadDemo(&D_01F27870, 0);
    *((volatile s32 *) 0x01F27B80) = charaDataRead(&D_3D0730, 0x400);
    if (((!temp_v0) && (!temp_v0)) && (!temp_v0))
    {
    }
    *((volatile s32 *) 0x01F27B88) = charaDataRead(&D_3D3388, 0x200);
    *((volatile s32 *) 0x01F27B90) = charaDataRead(&D_3D34F8, 0x200);
    fsSync(0, -1);
    temp_v0 = inline_fn(&D_01F278E0);
    temp_v0->status |= 0x10;
    shCharacterHumanMRYAnimeSetP(temp_v0, 0xFFB);
    CharaWorkCreate(0x517, 0, &D_01F27910, &D_01F27920, 0);
    EFCTSetRainDrop(0x40);
  }
}
