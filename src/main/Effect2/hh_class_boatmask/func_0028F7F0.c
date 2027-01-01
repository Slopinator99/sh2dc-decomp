/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { union { u128 q; s32 w[4]; } *p; } Pk;
Pk *HH_Vif1Packet_Current_Get(void);
void HH_Vif1PacketBuffer_GifTag_Open(void);
u128 *func_0025B7B0(void);
u64 HH_Effect_Object_Texture_GS_Register_Tex0_Get(s32, s32);
void func_002BCED0(Pk *, s32, u64);
void func_002BCCD0(Pk *);
void HH_Vif1PacketBuffer_GifTag_Close(void);
u32 HH_Class_Prefix_Boat_Mask(void) {
    u64 tex0;
    Pk *pk = HH_Vif1Packet_Current_Get();
    u32 result;
    HH_Vif1PacketBuffer_GifTag_Open();
    pk->p->q = *func_0025B7B0();
    pk->p->w[1] = 0;
    pk->p++;
    tex0 = HH_Effect_Object_Texture_GS_Register_Tex0_Get(0x14, 0) & 0xFFFFFFFFFFFFFFFFULL;
    func_002BCED0(pk, 6, tex0);
    func_002BCED0(pk, 0x42, 0x8000000048ULL);
    func_002BCED0(pk, 0x47, 0x30003);
    func_002BCCD0(pk);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
