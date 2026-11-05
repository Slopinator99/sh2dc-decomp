/* dbSwitchIsVisible (src/DBG/dbsw_all.c, beta debug symbols, align) */
int func_001D0710();
int dbSwitchSysPrintNotOnlyPort1();

int dbSwitchIsVisible(void) {
    int a = func_001D0710();
    int b = dbSwitchSysPrintNotOnlyPort1();

    return a == 1 || b != 0;
}
