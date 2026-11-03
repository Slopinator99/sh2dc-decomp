/* sh2gfw_ReturnTBuff (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
void sh2gfw_setREF_TEXFLUSH();
void sh2gfw_setREF_gsctl();

int sh2gfw_ReturnTBuff(char *a0) {
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl(a0 + *(int *)(a0 + 0xC) * 672 + 0x280);
    sh2gfw_setREF_TEXFLUSH();
    return *(int *)(a0 + 0xC);
}
