/* sh2gfw_Get_ShadowLightKind: the original name, found by its place between known functions and by its code */
extern int D_004C1280;
extern short D_004C128C[][8];

int sh2gfw_Get_ShadowLightKind(void) {
    int i = D_004C1280 - 1;

    if (i < 0) {
        return -1;
    }
    return D_004C128C[i][0];
}
