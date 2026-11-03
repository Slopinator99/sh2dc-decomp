/* InitData1 (src/Chacter_Draw/model3_vu1_n.c, beta debug symbols, exact) */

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
M2C_UNK InitAllDataOne();
M2C_UNK InitSprData();
void *EvProgGetShotgun(M2C_UNK);
M2C_UNK func_002A6E00();
extern s32 D_002D2940;
extern s32 D_00452578;
extern M2C_UNK spr_data_mem;
extern M2C_UNK D_00452800;
extern M2C_UNK D_00453000;
void InitData1(void)
{
  M2C_UNK *new_var2;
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
  temp_v0 = EvProgGetShotgun(9);
  new_var = (volatile s32 *) 0x1000D400;
  *((s32 *) (((s8 *) temp_v0) + 0x80)) = D_002D2940 & 0x3FFF;
  func_002A6E00(temp_v0, new_var2 = &spr_data_mem, 0x20);
  do
  {
  }
  while ((*new_var) & 0x100);
}
