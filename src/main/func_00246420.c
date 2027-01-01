#include "types.h"

s32 sh2_SpecularMappingTEX0();
s32 func_002462B0();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 func_002BCCD0();
s32 func_002BCED0();
extern s32 D_011F6590;
s32 func_00246420(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  func_002462B0(D_011F6590);
  HH_Vif1PacketBuffer_GifTag_Open();
  func_002BCED0(temp_s0, 6, sh2_SpecularMappingTEX0());
  func_002BCED0(temp_s0, 0x42, (((unsigned long) 0x80) << 0x20) | 0x42);
  func_002BCCD0(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
