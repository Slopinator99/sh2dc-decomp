#include "types.h"

s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
unsigned int HH_Vif1PacketBuffer_GifTag_Close();
s32 func_002BCCD0();
s32 func_002BCED0();
s32 func_002929F0(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  HH_Vif1PacketBuffer_GifTag_Open();
  func_002BCED0(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0x15, 0x42 * 0));
  func_002BCED0(temp_s0, 0x42, ((0x80 & 0xFFFFFFFFFFFFFFFFu) << 0x20) | 0x44);
  func_002BCCD0(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  if (temp_s0)
  {
  }
  return 1;
}
