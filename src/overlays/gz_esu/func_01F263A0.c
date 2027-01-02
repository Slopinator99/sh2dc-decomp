#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

int fsSync(int mode, int fid);
SubCharacter *CharaWorkCreate(short kind, short id, float *pos, float *rot, unsigned int status);
int EFCTSetRainDrop(int lev);
void CharaDataLoadDemo(CharaData_DemoList *dlp, int status);
s32 charaDataRead();
s32 shCharacterHumanMRYAnimeSetP();
extern CharaData_DemoList D_01F28120;
extern f32 D_01F28190;
extern f32 D_01F281B0;
extern f32 D_01F281C0;
extern f32 D_01F281D0;
extern s32 D_3D0730;
extern s32 D_3D3428;
extern s32 D_3D34F8;

void func_01F263A0(void)
{
  SubCharacter *temp_v0;
  unsigned int new_var;
  new_var = *((volatile s32 *) 0x011377EC);
  if (!((new_var >> 0x19) & 1))
  {
    CharaDataLoadDemo(&D_01F28120, 0);
    *((volatile s32 *) 0x01F28400) = charaDataRead(&D_3D0730, 0x400);
    *((volatile s32 *) 0x01F28408) = charaDataRead(&D_3D3428, 0x200);
    *((volatile s32 *) 0x01F28410) = charaDataRead(&D_3D34F8, 0x200);
    fsSync(0, -1);
    temp_v0 = CharaWorkCreate(0x109, 0, &D_01F28190, &D_01F281B0, 0);
    temp_v0->status |= 0x10;
    shCharacterHumanMRYAnimeSetP(temp_v0, 0xFFB);
    CharaWorkCreate(0x517, 0, &D_01F281C0, &D_01F281D0, 0);
    EFCTSetRainDrop(0x40);
  }
}
