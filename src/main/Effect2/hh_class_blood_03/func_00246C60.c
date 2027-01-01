/* CFLAGS: -O2,p */
#include "types.h"

s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 func_002BCCD0();
s32 func_002BCED0();

s32 HH_Class_Prefix_Blood_03(void) {
    s32 temp_s0;

    temp_s0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    func_002BCED0(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0, 0));
    func_002BCED0(temp_s0, 8, 0xFF400FFFULL);
    func_002BCED0(temp_s0, 0x42, 0x8000000042ULL);
    func_002BCCD0(temp_s0);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
