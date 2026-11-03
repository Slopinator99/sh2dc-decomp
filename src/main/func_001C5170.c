/* ___fsSubCmdCdFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
int ___fsSubCmdCdCommonFixFile(char *);

int ___fsSubCmdCdFixFile(char *a0) {
    if ((*a0 & 5) != 0) {
        return ___fsSubCmdCdCommonFixFile(a0);
    }
    return 0;
}
