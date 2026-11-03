/* step_init_STAGE (src/sh2gfw_all_sysinit.c, beta debug symbols, exact) */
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
M2C_UNK EFCTInit();
M2C_UNK fogInit();
M2C_UNK sh2gfw_init_fogTexture();
M2C_UNK sh2gfw_process_AreaDATA();
M2C_UNK init_Env_ctl();
void *FilesGetBgBlock(u8, M2C_UNK);
M2C_UNK func_002428D0();
M2C_UNK HH_Effect_Object_Texture_DesignateEntryLevel_Initialize();
extern M2C_UNK D_00E75450;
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
