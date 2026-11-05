/* sh2gfw_StartShadowEnv (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
void sh2gfw_setREF_TEXFLUSH();
void sh2gfw_setREF_gsctl();

void sh2gfw_StartShadowEnv(char *a0) {
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl(a0 + *(int *)(a0 + 0xC) * 720 + 0x920);
    sh2gfw_setREF_TEXFLUSH();
}
