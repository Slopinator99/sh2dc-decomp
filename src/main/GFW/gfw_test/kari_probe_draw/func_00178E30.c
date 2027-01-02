/* sh2gfw_Vu0NormalLightPhongMatrix (src/GFW/gfw_test/kari_probe_draw.c, beta debug symbols, exact) */
int sceVu0Normalize();
int sceVu0TransposeMatrix();

void sh2gfw_Vu0NormalLightPhongMatrix(int a0, int a1, int a2, int a3, int a4) {
    sceVu0Normalize();
    sceVu0Normalize((a0 + 16), a2);
    sceVu0Normalize((a0 + 32), a3);
    sceVu0Normalize((a0 + 48), a4);
    sceVu0TransposeMatrix(a0, a0);
}
