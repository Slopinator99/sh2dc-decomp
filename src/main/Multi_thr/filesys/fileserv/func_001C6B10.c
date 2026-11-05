/* fsSync (src/Multi_thr/filesys/fileserv.c, beta debug symbols, exact) */
extern int D_0116A5C8;

int shSyncVEnd(int);
int CmdQueueSync(int, int, int);

int fsSync(int a0, int a1) {
    if (a0 == 0 && shSyncVEnd(1) < 10) {
        shSyncVEnd(0);
    }
    return CmdQueueSync(D_0116A5C8, a0, a1);
}
