#include "types.h"

s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 func_0025D600();
s32 func_002BCED0();
s32 func_00294EF0(void)
{
  s32 temp_s0;
  unsigned long new_var;
  temp_s0 = HH_Vif1Packet_Current_Get();
  new_var = 0x80;
  HH_Vif1PacketBuffer_GifTag_Open();
  func_0025D600();
  func_002BCED0(temp_s0, 0x42, (new_var << 0x20) | 0x44);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
