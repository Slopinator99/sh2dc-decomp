/* sh2ScfMakeTimeStrFromRTC (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
#include "sce_types.h"
int UtilBCDToDecimal();
int sh2ScfMakeTimeStr();

void sh2ScfMakeTimeStrFromRTC(int a0, int a1) {
    int r1;
    int r2;
    int r3;
    
    r1 = UtilBCDToDecimal(((sceCdCLOCK *)a1)->hour);
    r2 = UtilBCDToDecimal(((sceCdCLOCK *)a1)->minute);
    r3 = UtilBCDToDecimal(((sceCdCLOCK *)a1)->second);
    sh2ScfMakeTimeStr(a0, r1, r2, r3);
}
