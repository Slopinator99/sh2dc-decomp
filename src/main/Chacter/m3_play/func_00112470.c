/* GetPlayerPartsMatrixForCameraCtrl (src/Chacter/m3_play.c, beta debug symbols, exact) */
extern char *D_003FF780;
void sceVu0MulMatrix();

void GetPlayerPartsMatrixForCameraCtrl(int a0, unsigned a1) {
    unsigned i;
    char *p = D_003FF780;
    char *q = *(char **)(p + 0xA0);

    for (i = 0; i < a1; i++) {
        q = *(char **)q;
    }
    sceVu0MulMatrix(a0, p + 0x60, q + 0x10);
}
