/* RoomEffect16_SetGsRegisters: a name of ours, the original name is not known */
#include "types.h"

s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 sceVif1PkCloseGifTag();
s32 sceVif1PkAddGsAD();
s32 RoomEffect16_SetGsRegisters(void)
{
  long new_var;
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  new_var = (0x80 & 0xFFFF) & 0xFFFF;
  HH_Vif1PacketBuffer_GifTag_Open();
  sceVif1PkAddGsAD(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0x16, 0));
  sceVif1PkAddGsAD(temp_s0, 0x42, ((((((new_var & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) << 0x20) | 0x48);
  sceVif1PkCloseGifTag(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
