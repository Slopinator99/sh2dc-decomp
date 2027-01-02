/* HH_Class_Suffix_Water_12 (src/Effect2/hh_class_water_12.c, beta debug symbols, align) */
#include "types.h"

s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 sceVif1PkAddGsAD();
s32 HH_Class_Suffix_Water_12(void)
{
  s32 temp_s0;
  int new_var;
  temp_s0 = HH_Vif1Packet_Current_Get();
  HH_Vif1PacketBuffer_GifTag_Open();
  sceVif1PkAddGsAD(temp_s0, 8, 5);
  new_var = 0xA00;
  sceVif1PkAddGsAD(temp_s0, 0x4E, (((1 << 0x10) | ((long) new_var)) << 0x10) | 0x1C0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
