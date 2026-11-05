/* fcCdCheckDisk (src/Multi_thr/filesys/fileserv.c, beta debug symbols, exact) */
extern int D_0116A5C8;
extern void fsCmdCdCheckDisk();
extern void CmdQueuePut1();

void fcCdCheckDisk(int p0) {
    int v0_0 = D_0116A5C8;
    ((void (*)(int, void *, int))CmdQueuePut1)(v0_0, (void *)fsCmdCdCheckDisk, p0);
}
