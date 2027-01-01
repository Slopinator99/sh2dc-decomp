#include "types.h"

s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 func_002BCCD0();
s32 func_002BCED0();
s32 func_002930C0(void)
{
  long new_var;
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  new_var = (0x80 & 0xFFFF) & 0xFFFF;
  HH_Vif1PacketBuffer_GifTag_Open();
  func_002BCED0(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0x16, 0));
  func_002BCED0(temp_s0, 0x42, ((((((new_var & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) << 0x20) | 0x48);
  func_002BCCD0(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
