/* ___fsSubCmdCheckCdHdFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
char *___fsSubCmdCheckCdHdFile(char *a0) {
    char c;

    if (a0 == 0) {
        return 0;
    }
    c = *a0;
    if ((c & 0x10) != 0) {
        return 0;
    }
    return (c & 0xF) ? a0 : 0;
}
