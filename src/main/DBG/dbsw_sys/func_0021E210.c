/* printR_fileserv (src/DBG/dbsw_sys.c, beta debug symbols, align) */
#include "types.h"
#include "sh2_types.h"

int fsGetStat();
void printR_cmdserv();
void printR_fileserv();
extern s32 D_00375DE8;

void printR_fileserv(void) {
    CmdServStat sp10;

    fsGetStat(&sp10);
    printR_cmdserv(&sp10, "fs", &D_00375DE8);
}
