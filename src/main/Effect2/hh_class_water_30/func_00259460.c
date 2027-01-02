/* HH_Class_Suffix_Water_30 (src/Effect2/hh_class_water_30.c, beta debug symbols, exact) */
#include "types.h"

s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 sceVif1PkAddGsAD();
s32 HH_Class_Suffix_Water_30(void)
{
  int new_var;
  long new_var2;
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  HH_Vif1PacketBuffer_GifTag_Open();
  new_var = 8;
  sceVif1PkAddGsAD(temp_s0, new_var, 5);
  new_var2 = 1 << 0x10;
  sceVif1PkAddGsAD(temp_s0, 0x4E, ((new_var2 | 0xA00) << 0x10) | 0x1C0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
