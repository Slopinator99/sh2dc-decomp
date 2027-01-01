/* dbFlowStartCheck (src/DBG/dbflow.c, beta debug symbols, exact) */
#include "types.h"

extern s32 execEnv_auto_exit_time;
extern s64 D_011C16F8;

void dbFlowStartCheck(s32 arg0) {
    if (arg0 != 0) {
        D_011C16F8 = execEnv_auto_exit_time * 0x3C;
        return;
    }
    D_011C16F8 = 0;
}
