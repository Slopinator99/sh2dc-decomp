/* Get_NowRoomShadowDense (src/GFW/sh2_DrawEnvData.c, beta debug symbols, exact) */
extern int NowDrawEnvData;

int Get_NowRoomShadowDense(void) {
    return *(short *)(NowDrawEnvData + 14);
}
