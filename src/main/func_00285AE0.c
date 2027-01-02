/* bgCharaGetWorkAddr: a name of ours, the original name is not known */

extern int D_003A82A0;
void *MemShareGetBgCharaWorkAddr(void);
void verbose(int, char *, ...);
int wrapPrintf(char *, ...);
void LoadBgCharaInit(void);

void bgCharaGetWorkAddr(void) {
    void *adr = MemShareGetBgCharaWorkAddr();

    if (adr == 0) {
        verbose(1, "first bg NULL\n");
        D_003A82A0 = 0;
        adr = MemShareGetBgCharaWorkAddr();
    }
    if (adr == 0) {
        verbose(1, "bg adr NULL\n");
        D_003A82A0 = 0;
    } else if (D_003A82A0 == 0) {
        wrapPrintf("init adr NULL\n");
        LoadBgCharaInit();
    }
}
