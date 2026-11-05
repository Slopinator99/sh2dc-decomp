/* lisGetStat (src/Multi_thr/loadinit/loadinit.c, beta debug symbols, exact) */
extern int lisCmdWorkP;
int CmdServGetStat();

int lisGetStat(int a0) {
    if (lisCmdWorkP != 0) {
        return CmdServGetStat(lisCmdWorkP, a0);
    }
    return 0;
}
