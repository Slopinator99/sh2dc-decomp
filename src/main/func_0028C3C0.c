#include "types.h"

s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 func_0028C2A0();
s32 func_002BCCD0();
s32 func_002BCED0();
extern s32 D_01F1CA80;
s32 func_0028C3C0(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  func_0028C2A0(D_01F1CA80);
  HH_Vif1PacketBuffer_GifTag_Open();
  func_002BCED0(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0, 0));
  func_002BCED0(temp_s0, 0x42, ((0x80 & 0xFFFFFFFFFFFFFFFF) << 0x20) | 0x42);
  func_002BCCD0(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
