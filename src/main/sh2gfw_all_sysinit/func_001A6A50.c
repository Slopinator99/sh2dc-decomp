/* step_init_STAGE (src/sh2gfw_all_sysinit.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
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
extern void *stage;

void step_init_STAGE(void) {
    void *temp_v0;

    init_Env_ctl();
    fogInit();
    sh2gfw_init_fogTexture();
    EFCTInit();
    HH_Effect_Object_Texture_DesignateEntryLevel_Initialize(2);
    sh2gfw_process_AreaDATA(M2C_FIELD(stage, s32 *, 0x24) << 0x10, &D_00E75450);
    temp_v0 = FilesGetBgBlock(M2C_FIELD(stage, s32 *, 0x24), 0);
    if (temp_v0 != NULL) {
        func_002428D0(0, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(stage, s32 *, 0x24) << 0x10);
    }
}
