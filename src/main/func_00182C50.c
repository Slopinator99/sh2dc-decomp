/* Check_RevChara (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, exact) */
int Check_RevChara(int a0) {
    if (a0 < 0x12F) {
        return 1;
    }
    if ((unsigned int)(a0 - 0x443) < 2) {
        return 1;
    }
    if (a0 >= 0x800 && a0 < 0x82C) {
        return 1;
    }
    return 0;
}
