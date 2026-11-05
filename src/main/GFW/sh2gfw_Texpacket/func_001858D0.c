/* sh2gfw_Thr_d1d2SyncKick (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */
void d1tscSync(int);
int d1cSend(int);
void d1tscFinishToUseSlot(int);

int sh2gfw_Thr_d1d2SyncKick(int a0, int a1, int a2) {
    int r;

    d1tscSync(a1);
    r = d1cSend(a0);
    d1tscFinishToUseSlot(a2);
    return r;
}
