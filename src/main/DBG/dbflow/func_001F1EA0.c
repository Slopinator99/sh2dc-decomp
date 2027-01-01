/* ___dbFlowSetCheckPoint (src/DBG/dbflow.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_011C16D0;
extern s64 D_011C16D8;

void ___dbFlowSetCheckPoint(s32 arg0) {
    D_011C16D8 += 1;
    D_011C16D0 = arg0;
}
