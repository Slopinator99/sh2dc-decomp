/* fcSetParamForCheckDisk (src/Multi_thr/filesys/fileserv.c, beta debug symbols, exact) */
extern int D_0116A5C8;
extern void fsCmdSetParamForCheckDisk();
extern void CmdQueuePut4();

void fcSetParamForCheckDisk(int p0, int p1, int p2, int p3) {
    int v0_0 = D_0116A5C8;
    ((void (*)(int, void *, int, int, int, int, int))CmdQueuePut4)(v0_0, (void *)fsCmdSetParamForCheckDisk, p0, p1, p2, p3, p0);
}
