/* dbSwitchAllInit (src/DBG/dbsw_all.c, beta debug symbols, fill) */
void dbSwitchSysInit();
void mapDebugStub();

void dbSwitchAllInit(int a0) {
    if (a0 != 0) {
        dbSwitchSysInit();
        mapDebugStub();
    }
}
