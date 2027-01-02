#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

int fsSync(int mode, int fid);
SubCharacter *CharaWorkCreate(short kind, short id, float *pos, float *rot, unsigned int status);
int EFCTSetRainDrop(int lev);
void CharaDataLoadDemo(CharaData_DemoList *dlp, int status);
s32 charaDataRead();
s32 shCharacterHumanMRYAnimeSetP();
extern CharaData_DemoList D_01F277F0;
extern f32 D_01F27860;
extern f32 D_01F27880;
extern f32 D_01F27890;
extern f32 D_01F278A0;
extern s32 D_3D0730;
extern s32 D_3D3488;
extern s32 D_3D34F8;

void func_01F25BA0(void)
{
  SubCharacter *temp_v0;
  if (!((((*((volatile s32 *) 0x011377EC)) & 0xFFFFFFFFu) >> 0x19) & 1))
  {
    CharaDataLoadDemo(&D_01F277F0, 0);
    *((volatile s32 *) 0x01F27B00) = charaDataRead(&D_3D0730, 0x400);
    *((volatile s32 *) 0x01F27B08) = charaDataRead(&D_3D3488, 0x200);
    *((volatile s32 *) 0x01F27B10) = charaDataRead(&D_3D34F8, 0x200);
    fsSync(0, -1);
    temp_v0 = CharaWorkCreate(0x109, 0, &D_01F27860, &D_01F27880, 0);
    temp_v0->status |= 0x10;
    shCharacterHumanMRYAnimeSetP(temp_v0, 0xFFC);
    CharaWorkCreate(0x517, 0, &D_01F27890, &D_01F278A0, 0);
    EFCTSetRainDrop(0x40);
  }
}
