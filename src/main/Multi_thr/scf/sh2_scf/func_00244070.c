/* sh2ScfMakeTimeStrFromRTC (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
int UtilBCDToDecimal();
int sh2ScfMakeTimeStr();

void sh2ScfMakeTimeStrFromRTC(int a0, int a1) {
    int r1;
    int r2;
    int r3;
    
    r1 = UtilBCDToDecimal(*(unsigned char *)(a1 + 3));
    r2 = UtilBCDToDecimal(*(unsigned char *)(a1 + 2));
    r3 = UtilBCDToDecimal(*(unsigned char *)(a1 + 1));
    sh2ScfMakeTimeStr(a0, r1, r2, r3);
}
