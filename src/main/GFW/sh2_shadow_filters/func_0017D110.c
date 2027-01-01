#include "types.h"
#include "sh2_types.h"
#include "GFW/sh2_shadow_filters.h"

Q_WORDDATA* shdw_Composite_Shadow();
Q_WORDDATA* shdw_fill_Work();
Q_WORDDATA* shdw_clear();
Q_WORDDATA* shdw_StencilBuf2Work();
Q_WORDDATA* shdw_Work2Work();
void shdw_shadow_filter_main();
void sh2gfw_setREF_gsctl();
Q_WORDDATA* sh2gfw_setEND_gsctl();
void sh2gfw_setCALL_gsctl();
void sh2gfw_setREF_TEXFLUSH();
int d1cSend();
int sh2gfw_ReturnTBuff();
unsigned int sh2gfw_GetStencilFBP();
unsigned int sh2gfw_GetFilterFBP();
void sh2gfw_StartShadowFilter();
void sh2gfw_ChangeMask_ShadowFilter();
extern char D_002D4AA0[];
extern s32 D_002D4AAC;
extern char D_002D60B0[];
extern Shadow_Filter_Work ShadowFilterWork;
extern Q_WORDDATA D_002D65F0;
extern Q_WORDDATA D_002D6650;
extern Q_WORDDATA D_002D6670;
extern Q_WORDDATA D_002D66B0;
extern Q_WORDDATA D_002D6710;
extern Q_WORDDATA D_002D6E90;

void shdw_shadow_filter_main(void) {
    Q_WORDDATA *temp_v0_3;
    u32 temp_s0;
    Q_WORDDATA *temp_s1;
    u32 temp_s4;
    Q_WORDDATA *temp_v0;
    Q_WORDDATA *temp_v0_2;
    Q_WORDDATA *temp_v0_4;

    temp_s0 = sh2gfw_GetFilterFBP(D_002D4AA0, 0) << 5;
    temp_s4 = sh2gfw_GetFilterFBP(D_002D4AA0, 1) << 5;
    temp_s1 = shdw_clear(&ShadowFilterWork);
    temp_v0 = shdw_StencilBuf2Work(sh2gfw_GetStencilFBP(D_002D4AA0) << 5, 0x40, temp_s1);
    temp_v0_2 = shdw_Work2Work(temp_s0, temp_v0);
    temp_v0_3 = shdw_Work2Work(temp_s4, temp_v0_2);
    temp_v0_4 = shdw_fill_Work(&D_002D6E90, 0, temp_v0_3);
    shdw_Composite_Shadow(temp_v0_4);
    sh2gfw_setCALL_gsctl(&ShadowFilterWork);
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_StartShadowFilter(D_002D4AA0, 0);
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl(&D_002D66B0);
    sh2gfw_setREF_gsctl(&D_002D6650);
    sh2gfw_setREF_gsctl(&D_002D65F0);
    sh2gfw_setCALL_gsctl(temp_s1);
    sh2gfw_ChangeMask_ShadowFilter(D_002D4AA0, 1, 0);
    sh2gfw_setREF_gsctl(&D_002D6670);
    sh2gfw_setCALL_gsctl(temp_v0_3);
    sh2gfw_setREF_gsctl(&D_002D6650);
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_StartShadowFilter(D_002D4AA0, 1);
    sh2gfw_setCALL_gsctl(temp_v0);
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_StartShadowFilter(D_002D4AA0, 0);
    sh2gfw_setCALL_gsctl(temp_v0_2);
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_StartShadowFilter(D_002D4AA0, 1);
    sh2gfw_setCALL_gsctl(temp_v0);
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_ReturnTBuff(D_002D4AA0);
    sh2gfw_setREF_gsctl(&D_002D6650);
    sh2gfw_setREF_gsctl(&D_002D6710);
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl(D_002D4AA0 + (D_002D4AAC * 0x2A0) + 0x380);
    sh2gfw_setCALL_gsctl(temp_v0_4);
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl(D_002D60B0);
    d1cSend(sh2gfw_setEND_gsctl());
}
