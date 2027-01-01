/* printR_loadinit (src/DBG/dbsw_sys.c, beta debug symbols, align) */
#include "types.h"

typedef struct CmdServStat CmdServStat;
struct CmdServStat
{
	int qsize;
	int qlen;
	int id;
	int last_id;
	int clen;
};
int lisGetStat();
void printR_cmdserv();
void printR_loadinit();
extern s32 D_00375DF0;

void printR_loadinit(void) {
    CmdServStat sp10;

    lisGetStat(&sp10);
    printR_cmdserv(&sp10, "lis", &D_00375DF0);
}
