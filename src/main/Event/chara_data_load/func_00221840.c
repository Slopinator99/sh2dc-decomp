/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "Event/chara_data_load.h"

s32 CharaDataInfoFree(void *, s32);
extern CharaData_MemAdmin D_011F2B40[];

s32 CharaDeleteNoUseOne(s32 best, s32 i) {
    s32 max;

    best = -1;
    max = 2;
    for (i = 0; i < V2001(0x25, 0x23); i++) {
        if (D_011F2B40[i].category != 0) {
            if (max < D_011F2B40[i].priority) {
                max = D_011F2B40[i].priority;
                best = i;
            }
        }
    }
    if (best == -1) {
        return 0;
    }
    CharaDataInfoFree(&D_011F2B40[best], 0xF);
    return 1;
}
