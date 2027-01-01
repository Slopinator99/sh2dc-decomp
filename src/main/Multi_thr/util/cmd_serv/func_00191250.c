/* CmdQueueGetCurrentCommandId (src/Multi_thr/util/cmd_serv.c, beta debug symbols, exact) */
#include "common.h"

int GetThreadId();

int CmdQueueGetCurrentCommandId(void *p) {
    int a = S32(p, 0xC);

    if (a == GetThreadId()) {
        return S32(p, 0x28);
    }
    return -1;
}
