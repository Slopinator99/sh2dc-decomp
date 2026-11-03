/* sh2gfw_Init_spkTexManage (src/Fog/spkTexMan.c, beta debug symbols, align) */
extern int D_01180220;
extern int D_01180224[];
extern int D_01180238[];
extern int D_0118024C[];

void sh2gfw_Init_spkTexManage(void) {
    int i;

    D_01180220 = 0;
    for (i = 0; i < 5; i++) {
        D_01180224[i] = -1;
        D_01180238[i] = -1;
        D_0118024C[i] = 0;
    }
}
