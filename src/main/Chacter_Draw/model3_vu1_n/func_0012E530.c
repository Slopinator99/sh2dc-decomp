/* InitData1 (src/Chacter_Draw/model3_vu1_n.c, beta debug symbols, exact) */
#include "types.h"

s32 InitAllDataOne();
s32 InitSprData();
void *func_002A69D8(s32);
s32 func_002A6E00();
extern s32 D_002D2940;
extern s32 D_00452578;
extern s32 spr_data_mem;
extern s32 D_00452800;
extern s32 D_00453000;
void InitData1(void)
{
  s32 *new_var2;
  volatile s32 *new_var;
  void *temp_v0;
  if (D_00452578 == 0)
  {
    InitAllDataOne(&D_00452800);
    InitAllDataOne(&D_00453000);
    InitSprData(&spr_data_mem);
    D_00452578 = 1;
  }
  do
  {
  }
  while ((*((volatile s32 *) 0x1000D400)) & 0x100);
  temp_v0 = func_002A69D8(9);
  new_var = (volatile s32 *) 0x1000D400;
  *((s32 *) (((s8 *) temp_v0) + 0x80)) = D_002D2940 & 0x3FFF;
  func_002A6E00(temp_v0, new_var2 = &spr_data_mem, 0x20);
  do
  {
  }
  while ((*new_var) & 0x100);
}
