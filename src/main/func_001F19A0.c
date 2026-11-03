/* Check_ViewClip (src/GFW/sh2gfw_SemiTrans_FrameWork.c, beta debug symbols, exact) */
int Check_ViewClip(char *a0, int a1, int a2) {
    unsigned char *p;

    if (a1 & 0x100) {
        return *(int *)(a0 + 0x988) & (1 << (a1 & 0xFF));
    }
    if (a2 != 0) {
        p = (unsigned char *)(a0 + 0xA60);
        return p[a1] - 16;
    }
    return 1;
}
