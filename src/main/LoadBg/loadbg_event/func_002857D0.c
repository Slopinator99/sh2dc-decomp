#include "types.h"
#include "version.h"

s32 _loadBgMem_ClearRequest();
s32 loadBgMem_SetRequest();
s32 _loadBgMem_SyncLoadUnits();
s32 loadBgMem_CheckRequest();
extern u8 D_012246C0[];
extern s32 D_0122C6C0;
extern s32 D_01234730;

void LoadBgEventLoadCnt(void) {
    s32 off;

    /* the original adds 0x8000 at run time (ori + addu) instead of folding it into the address; an assignment
       expression (probably a macro in the original) keeps mwcc from folding it */
    _loadBgMem_ClearRequest(V2001(D_012246C0 + (off = 0x8000), D_012246C0));
    loadBgMem_SetRequest(&D_0122C6C0, &D_01234730);
    _loadBgMem_SyncLoadUnits(&D_0122C6C0);
    loadBgMem_CheckRequest(&D_0122C6C0, 0);
}
