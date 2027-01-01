/* AlwaysTexture_Context_Entry (src/Effect2/hh_effect_object_texture.c, beta debug symbols, align) */
#include "types.h"
#include "Effect2/hh_effect_object_texture.h"

unsigned int AlwaysTexture_Context_Entry();
extern s32 D_0039DE20;
extern s32 D_0120CC30;

u32 AlwaysTexture_Context_Entry(HH_Local_TextureInfomeation *pTex_Info, HH_Local_TextureContext *pContext, s8 *pBuffer) {
    pContext->Enable = 1;
    pContext->Buffer_Index = 4;
    pContext->Entry_Level = 1;
    pContext->pTexture_Infomeation = pTex_Info;
    D_0120CC30 = 1;
    *(s32 *)((s8 *)&D_0039DE20 + (pTex_Info->Register_Texture_ID * 4)) = (int)(pBuffer);
    return 1;
}
