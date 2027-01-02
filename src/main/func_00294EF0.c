/* RoomEffect17_ResetGsRegisters: a name of ours, the original name is not known */
#include "types.h"

s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 effectPacketOpenGifTag();
s32 sceVif1PkAddGsAD();
s32 RoomEffect17_ResetGsRegisters(void)
{
  s32 temp_s0;
  unsigned long new_var;
  temp_s0 = HH_Vif1Packet_Current_Get();
  new_var = 0x80;
  HH_Vif1PacketBuffer_GifTag_Open();
  effectPacketOpenGifTag();
  sceVif1PkAddGsAD(temp_s0, 0x42, (new_var << 0x20) | 0x44);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
