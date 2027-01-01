/* step_init_STAGE (src/sh2gfw_all_sysinit.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"
#include "stage_data.h"

#define NULL ((void *)0)
s32 EFCTInit();
s32 fogInit();
s32 sh2gfw_init_fogTexture();
s32 sh2gfw_process_AreaDATA();
s32 init_Env_ctl();
void *FilesGetBgBlock(u8, s32);
s32 func_002428D0();
s32 HH_Effect_Object_Texture_DesignateEntryLevel_Initialize();
extern s32 D_00E75450;
extern Stage_Data *stage;

void step_init_STAGE(void) {
    FilesBgBlock *temp_v0;

    init_Env_ctl();
    fogInit();
    sh2gfw_init_fogTexture();
    EFCTInit();
    HH_Effect_Object_Texture_DesignateEntryLevel_Initialize(2);
    sh2gfw_process_AreaDATA(stage->glb_crd << 0x10, &D_00E75450);
    temp_v0 = FilesGetBgBlock(stage->glb_crd, 0);
    if (temp_v0 != NULL) {
        func_002428D0(0, *(s32 *)&temp_v0->cam, stage->glb_crd << 0x10);
    }
}
