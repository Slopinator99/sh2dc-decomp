/* EFCTCartridgeDischarge (src/Effect/ef_cartridge.c, beta debug symbols, align) */
void efCartridgeDischargeDisp();
void efCartridgeDischargeDel();

void EFCTCartridgeDischarge(int *a0) {
    switch (a0[3]) {
    case 0:
        efCartridgeDischargeDisp(a0);
        break;
    case 1:
        efCartridgeDischargeDel(a0);
        break;
    }
}
