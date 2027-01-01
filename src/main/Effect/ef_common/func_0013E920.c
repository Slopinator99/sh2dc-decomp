/* EFCTInit (src/Effect/ef_common.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
s32 EFCTInitEffectTask();
s32 EfctInitHeap();
s32 shEfctPkInit();
s32 shTSKInitTaskList();
extern s32 D_004D8EE0;
extern s32 D_00558EE0;
extern s32 D_00568EE0;

void EFCTInit(void) {
    shTSKInitTaskList(&D_00568EE0, 0x20000);
    if (&D_004D8EE0 != NULL) {
        EfctInitHeap(&D_004D8EE0, 0x80000);
    }
    if (&D_00558EE0 != NULL) {
        shEfctPkInit(&D_00558EE0);
    }
    EFCTInitEffectTask();
}
