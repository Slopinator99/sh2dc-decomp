/* Check_NowSpotFakeOrJms (src/GFW/sh2_DrawEnvData.c, beta debug symbols, exact) */
extern int NowDrawEnvData;

int Check_NowSpotFakeOrJms(void) {
    return *(char *)(NowDrawEnvData + 5);
}
