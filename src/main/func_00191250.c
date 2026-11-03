/* CmdQueueGetCurrentCommandId (src/Multi_thr/util/cmd_serv.c, beta debug symbols, exact) */
#include "common.h"

int func_002A8F10();

int CmdQueueGetCurrentCommandId(void *p) {
    int a = S32(p, 0xC);

    if (a == func_002A8F10()) {
        return S32(p, 0x28);
    }
    return -1;
}
