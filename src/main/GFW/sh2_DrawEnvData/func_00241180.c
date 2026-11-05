/* Get_NowFakePointNum (src/GFW/sh2_DrawEnvData.c, beta debug symbols, exact) */
extern int NowDrawEnvData;

int Get_NowFakePointNum(void) {
    return *(char *)(NowDrawEnvData + 6);
}
