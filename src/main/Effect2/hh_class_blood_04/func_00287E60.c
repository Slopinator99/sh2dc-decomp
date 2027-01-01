/* HH_Class_Prefix_Blood_04 (src/Effect2/hh_class_blood_04.c, beta debug symbols, exact) */
#include "types.h"

s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 func_002BCCD0();
s32 func_002BCED0();
s32 HH_Class_Prefix_Blood_04(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  HH_Vif1PacketBuffer_GifTag_Open();
  func_002BCED0(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0, 0));
  func_002BCED0(temp_s0, 0x42, ((0x80 & 0xFFFFFFFFFFFFFFFF) << 0x20) | 0x42);
  func_002BCCD0(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
