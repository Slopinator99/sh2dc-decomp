/* fsCmdHdInit (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
extern int D_0036622C;
extern void (*D_00366288)(void);

void shHdInit(void);
void fsSubCmdHdRead0(void);
void fsSubCmdHdError(void);

int fsCmdHdInit(int a0) {
    if (a0 != 0) {
        shHdInit();
        D_0036622C = 1;
        D_00366288 = fsSubCmdHdRead0;
    } else {
        D_0036622C = 0;
        D_00366288 = fsSubCmdHdError;
    }
    return 1;
}
