/* Get_NowFakeSpotNum (src/GFW/sh2_DrawEnvData.c, beta debug symbols, exact) */
extern int NowDrawEnvData;

int Get_NowFakeSpotNum(void) {
    return *(char *)(NowDrawEnvData + 5);
}
