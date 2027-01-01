/* CFLAGS: -O2,p */
#include "version.h"
/* TextureBinary_DesignateEntryLevel_Load (src/Effect2/hh_effect_object_texture.c, beta debug symbols) */
typedef struct { long long lo; long long hi; } Q128;
typedef struct HH_Local_TextureInfomeation HH_Local_TextureInfomeation;
typedef struct {
    unsigned short effectid;
    unsigned short vifmark;
    unsigned short valid_id;
    unsigned short pads;
    int thr_cid;
    int thr_sid;
    Q128 Tex0Data;
    Q128 Alpha;
    void *pTexMAN;
    void *pTexHead;
    void *pTop;
    void *pPad;
} sh2gfw_Effect_Man;
typedef struct {
    unsigned int Enable;
    int Buffer_Index;
    unsigned int Entry_Level;
    HH_Local_TextureInfomeation *pTexture_Infomeation;
    sh2gfw_Effect_Man EffectTexture_Management;
} HH_Local_TextureContext;
struct HH_Local_TextureInfomeation {
    unsigned int Register_Texture_ID;
    void *pFileID;
    unsigned int Entry_Level;
    unsigned int Transport_Priority;
    unsigned int LinkList_Max;
    int *pLinkList;
    int (*pException_Judge)();
    int pad1C;
};
int TextureContext_DesignateEntryLevel_EntryCheck(unsigned int level, HH_Local_TextureInfomeation *info);
char *HH_MemoryManager_AllocateMemoryBlock_Get(int a);
char *func_00288810(char *p, int size, int slot);
int FcRead(void *file, char *dst);   /* FcRead */
int fsSync(int a, int h);            /* fsSync */
void func_001EA410(const char *fmt, ...);
extern HH_Local_TextureInfomeation D_0039DB00[];
extern int D_0120CC20[4];
extern HH_Local_TextureContext D_0120CC40[];
extern char *D_0039DE20[];

unsigned int TextureBinary_DesignateEntryLevel_Load(unsigned int level) {
    unsigned int r = 0;
    unsigned int i;
    unsigned int j;
    int h;
    char *buf;
    HH_Local_TextureInfomeation *info;
    HH_Local_TextureContext *ctx;
    int slot;

    i = 0;
    while (i < V2001(25, 24)) {
        info = &D_0039DB00[i];
        if (TextureContext_DesignateEntryLevel_EntryCheck(level, info) != 0) {
            slot = -1;
            j = 0;
            while (j < 4) {
                if (D_0120CC20[j] == 0) {
                    slot = j;
                    break;
                }
                j++;
            }
            if (slot != -1) {
                ctx = &D_0120CC40[info->Register_Texture_ID];
                if (ctx->Enable == 0) {
                    buf = HH_MemoryManager_AllocateMemoryBlock_Get(2);
                    buf = func_00288810(buf, 0x44800, slot);
                    h = FcRead(info->pFileID, buf);
                    if (h != -1) {
                        do {
                        } while (fsSync(0, h) < 0);
                        r = 1;
                        ctx->Enable = r;
                        ctx->Buffer_Index = slot;
                        ctx->Entry_Level = level;
                        ctx->pTexture_Infomeation = info;
                        D_0120CC20[slot] = r;
                        D_0039DE20[info->Register_Texture_ID] = buf;
                    }
                } else {
                    func_001EA410("Texture Context Already Regist: Multiple Regist!!\n");
                }
            }
        }
        i++;
        asm { nop }
    }
    return r;
}
