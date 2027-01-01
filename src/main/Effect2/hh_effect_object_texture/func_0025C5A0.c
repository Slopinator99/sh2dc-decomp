/* AlwaysTexture_Context_Entry (src/Effect2/hh_effect_object_texture.c, beta debug symbols, align) */
#include "types.h"

typedef struct { long long lo; long long hi; } Q128;
typedef struct HH_Local_TextureContext HH_Local_TextureContext;
typedef struct HH_Local_TextureInfomeation HH_Local_TextureInfomeation;
typedef struct sh2gfw_Effect_Man sh2gfw_Effect_Man;
struct sh2gfw_Effect_Man
{
	unsigned short effectid;
	unsigned short vifmark;
	unsigned short valid_id;
	unsigned short pads;
	int thr_cid;
	int thr_sid;
	Q128 Tex0Data;
	Q128 Alpha;
	void* pTexMAN;
	void* pTexHead;
	void* pTop;
	void* pPad;
};
struct HH_Local_TextureContext
{
	unsigned int Enable;
	int Buffer_Index;
	unsigned int Entry_Level;
	HH_Local_TextureInfomeation* pTexture_Infomeation;
	sh2gfw_Effect_Man EffectTexture_Management;
};
struct HH_Local_TextureInfomeation
{
	unsigned int Register_Texture_ID;
	void* pFileID;
	unsigned int Entry_Level;
	unsigned int Transport_Priority;
	unsigned int LinkList_Max;
	int* pLinkList;
	int(*pException_Judge)();
};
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
