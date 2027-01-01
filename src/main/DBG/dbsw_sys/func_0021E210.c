/* printR_fileserv (src/DBG/dbsw_sys.c, beta debug symbols, align) */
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
int func_001C6B90();
void func_0021E0E0();
void func_0021E210();
extern s32 D_00375DE8;

void func_0021E210(void) {
    CmdServStat sp10;

    func_001C6B90(&sp10);
    func_0021E0E0(&sp10, "fs", &D_00375DE8);
}
