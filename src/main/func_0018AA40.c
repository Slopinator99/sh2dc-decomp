/* sh2gfw_Check_ChrClip_FLG (src/GFW/sh2gfw_viewclip.c, beta debug symbols, fill) */
extern int D_002D7400;

void sh2gfw_Check_ChrClip_FLG(int a0) {
    if (a0 >= 0xC0029 && a0 < 0xC002D) {
        D_002D7400 = 0;
    } else if (a0 >= 0xA00BE && a0 < 0xA00C2) {
        D_002D7400 = 0;
    } else if (a0 >= 0xB00BD && a0 < 0xB00C1) {
        D_002D7400 = 0;
    } else if ((a0 >> 16) != 1) {
        D_002D7400 = 1;
    }
}
