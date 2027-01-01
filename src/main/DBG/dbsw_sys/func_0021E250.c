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
int func_002087D0();
void func_0021E0E0();
void func_0021E250();
extern s32 D_00375DF0;

void func_0021E250(void) {
    CmdServStat sp10;

    func_002087D0(&sp10);
    func_0021E0E0(&sp10, "lis", &D_00375DF0);
}
