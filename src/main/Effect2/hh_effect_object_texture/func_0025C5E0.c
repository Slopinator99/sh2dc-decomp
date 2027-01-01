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
int func_001C6B10();
unsigned int func_0025C5A0();
unsigned int func_0025C5E0();
int func_0025D940();
void* func_002887B0();
s32 func_001EA410();
extern HH_Local_TextureContext D_0120CC40[];

u32 func_0025C5E0(HH_Local_TextureInfomeation *pTex_Info) {
    u32 var_s0;
    s8 *temp_v0;
    s32 temp_v0_2;
    HH_Local_TextureContext *temp_s4;

    var_s0 = 0;
    temp_s4 = &D_0120CC40[pTex_Info->Register_Texture_ID];
    if (temp_s4->Enable == 0) {
        temp_v0 = func_002887B0(3);
        temp_v0_2 = func_0025D940(pTex_Info->pFileID, temp_v0);
        if (temp_v0_2 != -1) {
            do {

            } while (func_001C6B10(0, temp_v0_2) < 0);
            func_0025C5A0(pTex_Info, temp_s4, temp_v0);
            var_s0 = 1;
        }
    } else {
        func_001EA410("Texture Context Already Regist: Multiple Regist!!\n");
    }
    return var_s0;
}
