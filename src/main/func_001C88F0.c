/* fcSetParamForSystemCnf (src/Multi_thr/filesys/sh_chk_syscnf.c, beta debug symbols, exact) */
extern char D_003663D8[];
extern char D_003663E0[];
void func_001C86F0();
void func_001C6E50();

void func_001C88F0(int a0) {
    int v = 7;

    if (a0 != 0) {
        v |= 0x780;
    }
    func_001C6E50(v, D_003663D8, D_003663E0, func_001C86F0);
}
