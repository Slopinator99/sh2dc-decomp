/* GetGunFireColor (src/Effect/ef_stage.c, beta debug symbols, align) */
int BgIsOut(int);

void GetGunFireColor(int indoor, unsigned char *rgba) {
    if (BgIsOut(0) != 0 || indoor != 0) {
        rgba[0] = 40;
        rgba[1] = 40;
        rgba[2] = 40;
    } else {
        rgba[0] = 36;
        rgba[1] = 32;
        rgba[2] = 32;
    }
    rgba[3] = 38;
}
