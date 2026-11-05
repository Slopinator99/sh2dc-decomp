/* sh2gde_Get_BGSpotPos (src/GFW/sh2_get_drawenv.c, beta debug symbols, align) */
extern int Get_NowDrawEnvData();

int sh2gde_Get_BGSpotPos(void) {
    return Get_NowDrawEnvData()+0xB0;
}
