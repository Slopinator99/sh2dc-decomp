#include "types.h"

s32 func_00245860();
s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 func_002BCCD0();
s32 func_002BCED0();
extern s32 D_011F6588;
s32 func_00245980(void)
{
  s32 temp_s0;
  long long new_var;
  temp_s0 = HH_Vif1Packet_Current_Get();
  func_00245860(D_011F6588);
  HH_Vif1PacketBuffer_GifTag_Open();
  func_002BCED0(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0, 0));
  new_var = 0x80;
  func_002BCED0(temp_s0, 0x42, (new_var << 0x20) | 0x42);
  func_002BCCD0(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
