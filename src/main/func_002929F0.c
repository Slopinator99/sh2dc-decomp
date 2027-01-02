/* RoomEffect07_SetGsRegisters: a name of ours, the original name is not known */
#include "types.h"

s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
unsigned int HH_Vif1PacketBuffer_GifTag_Close();
s32 sceVif1PkCloseGifTag();
s32 sceVif1PkAddGsAD();
s32 RoomEffect07_SetGsRegisters(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  HH_Vif1PacketBuffer_GifTag_Open();
  sceVif1PkAddGsAD(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0x15, 0x42 * 0));
  sceVif1PkAddGsAD(temp_s0, 0x42, ((0x80 & 0xFFFFFFFFFFFFFFFFu) << 0x20) | 0x44);
  sceVif1PkCloseGifTag(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  if (temp_s0)
  {
  }
  return 1;
}
