extern unsigned char D_003FFC0A;
extern float D_003FFBF4;

void shCharacterAnimeSpeedAdd_(void *, int, int);

void lower_lround_3d_nata(void *a0, float *a1) {
    if (D_003FFC0A != 0) {
        if (D_003FFC0A == 1) {
            *a1 = D_003FFBF4;
        }
    } else {
        *a1 = -1.0f;
    }
    shCharacterAnimeSpeedAdd_(a0, 2, -0x180);
    shCharacterAnimeSpeedAdd_(a0, 1, -0x180);
}
