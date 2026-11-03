/* sh2gfw_Cancel_LOADCharaModelData (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, fill) */
extern int D_0064FA64;
extern int *D_0064FA68[];

int sh2gfw_Cancel_LOADCharaModelData(void) {
    int i;

    for (i = 0; i < D_0064FA64; i++) {
        *D_0064FA68[i] = 0;
    }
    D_0064FA64 = 0;
    return i; /* matches only with i kept in v0; the original is probably void */
}
