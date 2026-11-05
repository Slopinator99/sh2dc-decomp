/* sh2gfw_GetSendingClutTBP0 (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
unsigned short sh2gfw_GetSendingClutTBP0(char *a0, int a1) {
    int i = a1 * 2;

    return *(unsigned short *)(i + (int)a0 + 0xB0);
}
