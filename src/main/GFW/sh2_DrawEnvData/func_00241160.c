/* Get_NowParallelNum (src/GFW/sh2_DrawEnvData.c, beta debug symbols, exact) */
extern int NowDrawEnvData;

int Get_NowParallelNum(void) {
    return *(char *)(NowDrawEnvData + 4);
}
