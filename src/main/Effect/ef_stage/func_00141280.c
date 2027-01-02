/* GetGunSmokeColor (src/Effect/ef_stage.c, beta debug symbols, align) */
int BgIsOut(int);

void GetGunSmokeColor(int indoor, unsigned char *rgba) {
    if (BgIsOut(0) != 0 || indoor != 0) {
        rgba[0] = 42;
        rgba[1] = 42;
        rgba[2] = 42;
    } else {
        rgba[0] = 42;
        rgba[1] = 42;
        rgba[2] = 42;
    }
    rgba[3] = 96;
}
