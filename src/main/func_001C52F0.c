/* ___fsSubCmdHd1stFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
extern int ___fsSubCmdHdCommonFixFile(char *);

int ___fsSubCmdHd1stFixFile(char *p) {
    if (p[0] & 2) {
        return ___fsSubCmdHdCommonFixFile(p);
    }
    return 0;
}
