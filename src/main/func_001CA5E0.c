/* init_sh2_devsys (src/Multi_thr/sys/init_mt_sys.c, beta debug symbols, exact) */
extern char D_01174640[];
int func_001C6B10();
int func_001C9D40();
int func_001E9DF0();
int func_001E9E20();
int func_001EA040();
int func_002A9060();

int func_001CA5E0(void) {
    int r1;
    int r3;
    int r5;
    
    r1 = func_001E9E20(0, 0x100, 0);
    func_001C6B10(0, -1);
    r3 = func_001C9D40(D_01174640, 0x2000, 6, 0, r1);
    func_001EA040(r1);
    r5 = func_002A9060(r3);
    func_001E9DF0(r5);
    return r3;
}
