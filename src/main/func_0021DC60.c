/* CFLAGS: -O2,p */
/* debug-switch main loop; unnamed, placed by address among the src/DBG/dbsw_all.c functions */
int dbSwitchIsVisible(void);                /* dbSwitchIsVisible */
int func_001D10A0(int port, int mask);
int func_001D1100(int port, int mask);
void dbSwitchAllInit(int a);              /* dbSwitchAllInit */
int dbSwitchSysPrintHelp(void);                /* dbSwitchSysPrintHelp */
void dbSwitchHelpPrint(void);               /* dbSwitchHelpPrint */
int dbSwitchSysPrintAllPages(void);                /* dbSwitchSysPrintAllPages */
void dbSwitchSysPrint(void);               /* dbSwitchSysPrint */
void dbSwitchMapPrint(void);               /* dbSwitchMapPrint */

void func_0021DC60(void) {
    int page;
    int vis;
    int i;

    vis = dbSwitchIsVisible();
    if (func_001D10A0(1, 0x10000) != 0) {
        int m = 0x8000;
        if ((func_001D10A0(1, m) != 0 && func_001D1100(1, 0x1000) != 0) ||
            (func_001D10A0(1, 0x1000) != 0 && func_001D1100(1, 0x8000) != 0)) {
            dbSwitchAllInit(1);
        } else {
            func_001D1100(1, 0x1000);
            func_001D1100(1, 0x8000);
        }
    }
    if (vis != 0) {
        if (dbSwitchSysPrintHelp() != 0) {
            dbSwitchHelpPrint();
        }
        i = 0;
        while (i < 2) {
            if (i == page || dbSwitchSysPrintAllPages() != 0) {
                switch (i) {
                case 0:
                    dbSwitchSysPrint();
                    break;
                case 1:
                    dbSwitchMapPrint();
                    asm { nop }
                    break;
                }
            }
            i++;
            asm { nop }
        }
        asm { nop }
    }
}
