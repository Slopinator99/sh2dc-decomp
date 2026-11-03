/* fcSetParamForSystemCnf (src/Multi_thr/filesys/sh_chk_syscnf.c, beta debug symbols, exact) */
extern char D_003663D8[];
extern char D_003663E0[];
void check_func();
void fcSetParamForCheckDisk();

void fcSetParamForSystemCnf(int a0) {
    int v = 7;

    if (a0 != 0) {
        v |= 0x780;
    }
    fcSetParamForCheckDisk(v, D_003663D8, D_003663E0, check_func);
}
