/* shCdRead (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
int WaitCmd();
int SignalCmd();
int func_001C7A10();
int EvProgHoleTo7thLayer();

int shCdRead(int a0, int a1, int a2, int a3) {
    int r3;
    
    func_001C7A10(a2);
    WaitCmd();
    r3 = EvProgHoleTo7thLayer(a0, a1, a2, a3);
    SignalCmd();
    return r3;
}
