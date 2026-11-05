/* ___fsSubCmdCd1stFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
int ___fsSubCmdCdCommonFixFile(char *);

int ___fsSubCmdCd1stFixFile(char *a0) {
    if ((*a0 & 1) != 0) {
        return ___fsSubCmdCdCommonFixFile(a0);
    }
    return 0;
}
