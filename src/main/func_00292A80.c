/* RoomEffect07_ResetGsRegisters: a name of ours, the original name is not known */
#include "types.h"

s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 effectPacketOpenGifTag();
s32 sceVif1PkAddGsAD();
s32 RoomEffect07_ResetGsRegisters(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  HH_Vif1PacketBuffer_GifTag_Open();
  effectPacketOpenGifTag();
  sceVif1PkAddGsAD(temp_s0, 0x42, (((((((((((0x80 & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) << 0x20) | 0x44);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
