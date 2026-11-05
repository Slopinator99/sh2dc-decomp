/* lisPutCmd0 (src/Multi_thr/loadinit/loadinit.c, beta debug symbols, exact) */
extern int lisCmdWorkP;
int CmdQueuePut0();

int lisPutCmd0(int a0) {
    int r = -1;

    if (lisCmdWorkP != 0) {
        r = CmdQueuePut0(lisCmdWorkP, a0);
    }
    return r;
}
