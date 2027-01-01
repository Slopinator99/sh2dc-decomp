#include "types.h"
#include "Effect2/hh_effect_object_texture.h"

int fsSync();
unsigned int AlwaysTexture_Context_Entry();
unsigned int TextureBinary_DesignateTexture_Load_toAlwaysBuffer();
int FcRead();
void* HH_MemoryManager_AllocateMemoryBlock_Get();
s32 func_001EA410();
extern HH_Local_TextureContext D_0120CC40[];

u32 TextureBinary_DesignateTexture_Load_toAlwaysBuffer(HH_Local_TextureInfomeation *pTex_Info) {
    u32 var_s0;
    s8 *temp_v0;
    s32 temp_v0_2;
    HH_Local_TextureContext *temp_s4;

    var_s0 = 0;
    temp_s4 = &D_0120CC40[pTex_Info->Register_Texture_ID];
    if (temp_s4->Enable == 0) {
        temp_v0 = HH_MemoryManager_AllocateMemoryBlock_Get(3);
        temp_v0_2 = FcRead(pTex_Info->pFileID, temp_v0);
        if (temp_v0_2 != -1) {
            do {

            } while (fsSync(0, temp_v0_2) < 0);
            AlwaysTexture_Context_Entry(pTex_Info, temp_s4, temp_v0);
            var_s0 = 1;
        }
    } else {
        func_001EA410("Texture Context Already Regist: Multiple Regist!!\n");
    }
    return var_s0;
}
