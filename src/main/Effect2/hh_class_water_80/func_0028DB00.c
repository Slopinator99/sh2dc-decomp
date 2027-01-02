/* HH_Class_Prefix_Water_80 (src/Effect2/hh_class_water_80.c, beta debug symbols, gap) */
#include "types.h"

s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 sceVif1PkAddGsAD();

s32 HH_Class_Prefix_Water_80(void) {
    s32 temp_s0;

    temp_s0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkAddGsAD(temp_s0, 0x47, 0x54003);
    sceVif1PkAddGsAD(temp_s0, 0x4E, 0x0A0001C0);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
