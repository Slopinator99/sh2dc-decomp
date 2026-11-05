/* sh2gfw_EnQue_spkTexture (src/Fog/spkTexMan.c, beta debug symbols, fill) */
extern int D_01180220;
extern char D_0118024C[];
extern char D_01180224[];
extern char D_01180238[];
int sh2gfw_Thr_d2TextureSend();

void sh2gfw_EnQue_spkTexture(int a0, int a1, int a2) {
    int c1;
    int t1;
    int t2;
    int t3;
    c1 = sh2gfw_Thr_d2TextureSend(a0, 1, a1, a2);
    t1 = D_01180220;
    D_01180220 = (t1 + 1);
    *(int *)((D_0118024C + (t1 << 2))) = a0;
    t2 = *(int *)(a2);
    *(int *)((D_01180224 + (t1 << 2))) = t2;
    t3 = *(int *)(a1);
    *(int *)((D_01180238 + (t1 << 2))) = t3;
    return;
}
