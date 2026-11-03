/* sh2ScfMakeTimeStrFromRTC (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
int func_00243DC0();
int func_00243FC0();

void func_00244070(int a0, int a1) {
    int r1;
    int r2;
    int r3;
    
    r1 = func_00243DC0(*(unsigned char *)(a1 + 3));
    r2 = func_00243DC0(*(unsigned char *)(a1 + 2));
    r3 = func_00243DC0(*(unsigned char *)(a1 + 1));
    func_00243FC0(a0, r1, r2, r3);
}
