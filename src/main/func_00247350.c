#include "types.h"

s32 func_00247230();
s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 func_002BCCD0();
s32 func_002BCED0();
extern s32 D_011F65A0;
s32 func_00247350(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  func_00247230(D_011F65A0);
  HH_Vif1PacketBuffer_GifTag_Open();
  func_002BCED0(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0, 0));
  func_002BCED0(temp_s0, 0x42, (((((0x80 & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) << 0x20) | 0x42) ^ 0);
  func_002BCCD0(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
