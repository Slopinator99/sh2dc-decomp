/* ___fsSubCmdHdFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
int ___fsSubCmdHdCommonFixFile(char *);

int ___fsSubCmdHdFixFile(char *a0) {
    if ((*a0 & 0xA) != 0) {
        return ___fsSubCmdHdCommonFixFile(a0);
    }
    return 0;
}
