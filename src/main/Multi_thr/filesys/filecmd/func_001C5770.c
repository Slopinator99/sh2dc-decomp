/* fsSubCmdCdGetMmode (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
int fsSubCmdCdGetMmode(int a0) {
    int r;

    if ((a0 & 0x3E) != 0) {
        r = 1;
    } else if ((a0 & 0x41) != 0) {
        r = 2;
    } else {
        r = 0;
    }
    return r;
}
