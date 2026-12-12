/* CFLAGS: -O2,p */
/* debug-switch main loop; unnamed, placed by address among the src/DBG/dbsw_all.c functions */
int func_0021DC10(void);                /* dbSwitchIsVisible */
int func_001D10A0(int port, int mask);
int func_001D1100(int port, int mask);
void func_0021DB60(int a);              /* dbSwitchAllInit */
int func_0021EA50(void);                /* dbSwitchSysPrintHelp */
void func_0021DB90(void);               /* dbSwitchHelpPrint */
int func_0021EAB0(void);                /* dbSwitchSysPrintAllPages */
void func_0021E8A0(void);               /* dbSwitchSysPrint */
void func_00243280(void);               /* dbSwitchMapPrint */

void func_0021DC60(void) {
    int page;
    int vis;
    int i;

    vis = func_0021DC10();
    if (func_001D10A0(1, 0x10000) != 0) {
        int m = 0x8000;
        if ((func_001D10A0(1, m) != 0 && func_001D1100(1, 0x1000) != 0) ||
            (func_001D10A0(1, 0x1000) != 0 && func_001D1100(1, 0x8000) != 0)) {
            func_0021DB60(1);
        } else {
            func_001D1100(1, 0x1000);
            func_001D1100(1, 0x8000);
        }
    }
    if (vis != 0) {
        if (func_0021EA50() != 0) {
            func_0021DB90();
        }
        i = 0;
        while (i < 2) {
            if (i == page || func_0021EAB0() != 0) {
                switch (i) {
                case 0:
                    func_0021E8A0();
                    break;
                case 1:
                    func_00243280();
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
