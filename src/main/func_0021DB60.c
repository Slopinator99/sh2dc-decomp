/* dbSwitchAllInit (src/DBG/dbsw_all.c, beta debug symbols, fill) */
void dbSwitchSysInit();
void func_002433C0();

void dbSwitchAllInit(int a0) {
    if (a0 != 0) {
        dbSwitchSysInit();
        func_002433C0();
    }
}
