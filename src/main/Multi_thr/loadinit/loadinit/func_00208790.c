/* lisSync (src/Multi_thr/loadinit/loadinit.c, beta debug symbols, exact) */
extern int lisCmdWorkP;
int CmdQueueSync();

int lisSync(int a0, int a1) {
    int r = 0;

    if (lisCmdWorkP != 0) {
        r = CmdQueueSync(lisCmdWorkP, a0, a1);
    }
    return r;
}
