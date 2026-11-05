/* fcDiskSelectCH (src/Multi_thr/filesys/fileserv.c, beta debug symbols, exact) */
extern int D_0116A5C8;
extern void fsCmdDiskSelectCH();
extern void CmdQueuePut0();

void fcDiskSelectCH(void) {
    int v0_0 = D_0116A5C8;
    ((void (*)(int, void *))CmdQueuePut0)(v0_0, (void *)fsCmdDiskSelectCH);
}
