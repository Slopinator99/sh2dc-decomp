/* pssSetPauseValue: a name of ours, the original name is not known */
extern int D_01222EC4;
extern int pssExecCtrl;

void pssSetPauseValue(int v) {
    D_01222EC4 = v;
    pssExecCtrl = 0;
}
