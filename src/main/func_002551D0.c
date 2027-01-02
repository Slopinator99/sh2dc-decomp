/* CFLAGS: -O2,p */
/* Water13_SetGsRegisters: a name of ours, the original name is not known */
#include "types.h"

s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 sceVif1PkAddGsAD();

s32 Water13_SetGsRegisters(void) {
    s32 temp_s0;

    temp_s0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkAddGsAD(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0xA, 0));
    sceVif1PkAddGsAD(temp_s0, 8, 0x1FF001FFFULL);
    sceVif1PkAddGsAD(temp_s0, 0x42, 0x8000000044ULL);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
