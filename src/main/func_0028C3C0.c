/* Blood05_SetGsRegisters: a name of ours, the original name is not known */
#include "types.h"

s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 Blood05_SetRoomColor();
s32 sceVif1PkCloseGifTag();
s32 sceVif1PkAddGsAD();
extern s32 D_01F1CA80;
s32 Blood05_SetGsRegisters(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  Blood05_SetRoomColor(D_01F1CA80);
  HH_Vif1PacketBuffer_GifTag_Open();
  sceVif1PkAddGsAD(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0, 0));
  sceVif1PkAddGsAD(temp_s0, 0x42, ((0x80 & 0xFFFFFFFFFFFFFFFF) << 0x20) | 0x42);
  sceVif1PkCloseGifTag(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
