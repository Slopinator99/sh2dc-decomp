/* shHdRead (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
int func_001C7A10();
int WaitHd();
int SignalHd();
int func_002AD808();

int shHdRead(int a0, int a1, int a2) {
    int r3;
    
    func_001C7A10(a1);
    WaitHd();
    r3 = func_002AD808(a0, a1, a2);
    SignalHd();
    return r3;
}
