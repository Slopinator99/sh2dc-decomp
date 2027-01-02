/* step_init_ONE (src/sh2gfw_all_sysinit.c, beta debug symbols, align) */
extern void loadBgTEX_Replace(int, int, int, int);
extern void loadBgMAP_AllClear();
extern void init_GSandVU();
extern void ktVif0Init();
extern void ktVif1Init();
extern void sh2_ktVif1kBufInit();
extern void sh2_ktVif0PkBufInit();
extern void sh2gfw_AllInit_CharacterOT();
extern void shDBG_InitFontEnv();
extern void sh2gfw_init_shcamera();
extern void sh2shd_init_shadow();
extern void fontClear();
extern void sh2gfw_test_MakeNoise();
extern void nowLoadingInit();
extern void HH_MemoryManager_MemoryBlock_All_Allocate();
extern void HH_Effect_Object_Texture_AlwaysTexture_Initialize();
extern void fjInitAll();
extern void shLensFlareInit();

void step_init_ONE(void) {
    loadBgTEX_Replace(0, 0, 0, 0);
    loadBgTEX_Replace(0x1, 0, 0, 0);
    loadBgMAP_AllClear();
    init_GSandVU();
    ktVif0Init();
    ktVif1Init();
    sh2_ktVif1kBufInit();
    sh2_ktVif0PkBufInit();
    sh2gfw_AllInit_CharacterOT();
    shDBG_InitFontEnv();
    sh2gfw_init_shcamera();
    sh2shd_init_shadow();
    fontClear();
    sh2gfw_test_MakeNoise();
    nowLoadingInit();
    HH_MemoryManager_MemoryBlock_All_Allocate();
    HH_Effect_Object_Texture_AlwaysTexture_Initialize();
    fjInitAll();
    shLensFlareInit();
}
