/* sh2gfw_ChangeMask_ShadowFilter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
void sh2gfw_setREF_gsctl();

void sh2gfw_ChangeMask_ShadowFilter(char *a0, int a1, int a2) {
    int v = *(int *)(a0 + 0xC) * 2;

    switch (a1) {
    case 0:
        sh2gfw_setREF_gsctl(a0 + (v + a2) * 192 + 0x11F0);
        break;
    case 1:
        sh2gfw_setREF_gsctl(a0 + (v + a2) * 192 + 0x1210);
        break;
    default:
        sh2gfw_setREF_gsctl(a0 + (v + a2) * 192 + 0x1230);
        break;
    }
}
