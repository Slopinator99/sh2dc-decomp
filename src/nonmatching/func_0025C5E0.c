typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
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
M2C_UNK func_001EA410();
extern M2C_UNK D_003C9110;
extern M2C_UNK D_0120CC40;

u32 func_0025C5E0(HH_Local_TextureInfomeation *pTex_Info) {
    HH_Local_TextureContext *temp_s4;
    s32 temp_v0_2;
    u32 var_s0;
    s8 *temp_v0;

    var_s0 = 0;
    temp_s4 = (struct HH_Local_TextureContext *)(&D_0120CC40 + (pTex_Info->Register_Texture_ID * 0x50));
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
        func_001EA410(&D_003C9110);
    }
    return var_s0;
}
