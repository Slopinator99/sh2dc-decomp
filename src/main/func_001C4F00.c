/* fsCmdSetRealFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
extern int fsSubCmdSetRealFile(void);

int fsCmdSetRealFile(void) {
    return fsSubCmdSetRealFile() == 0;
}
