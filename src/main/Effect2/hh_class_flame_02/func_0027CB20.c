/* HH_Class_Suffix_Flame_02 (src/Effect2/hh_class_flame_02.c, beta debug symbols, exact) */
#include "types.h"

s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 effectPacketOpenGifTag();
s32 sceVif1PkAddGsAD();

s32 HH_Class_Suffix_Flame_02(void) {
    s32 temp_s0;

    temp_s0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    effectPacketOpenGifTag();
    sceVif1PkAddGsAD(temp_s0, 0x47, 0x50003);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
