/* iop_mem_check_break (src/Multi_thr/sys/init_mt_sys.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "each.h"

s32 fsSync();
s32 dbFlag();
s32 func_001EA410();

void iop_mem_check_break(s32 arg0) {
    volatile s32 flag;
    s32 i;

    if (dbFlag(0x100) != 0) {
        fsSync(0, arg0);
        flag = 1;
        i = 0;
        func_001EA410("init_mt_sys.c:" EACH("258", "258", "258", "258", "257", "247", "249") "> Please break and modify flag(@0x%08x)\n", &flag);
        while (flag != 0) {
            i++;
        }
    }
}
