/* HH_Class_Suffix_Dust_00 (src/Effect2/hh_class_dust_00.c, beta debug symbols, exact) */
#include "types.h"

s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 func_0025D600();
s32 func_002BCED0();
s32 HH_Class_Suffix_Dust_00(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  HH_Vif1PacketBuffer_GifTag_Open();
  func_0025D600();
  func_002BCED0(temp_s0, 0x42, (((unsigned long long) 0x80) << 0x20) | 0x44);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
