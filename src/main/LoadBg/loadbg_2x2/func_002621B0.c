/* loadBg2x2_CheckCacheWork (src/LoadBg/loadbg_2x2.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
s32 loadBg2x2_GetCacheWork();
s32 _loadBgMem_InitCache();
extern s32 D_0120D9C0;
extern s32 *D_0120D9C4;
extern s32 D_012356E0;
extern s32 D_01235720;

void loadBg2x2_CheckCacheWork(void) {
    s32 var_s0;
    s32 r;

    if (D_0120D9C0 != 0) {
        for (var_s0 = 2; var_s0 > 0; var_s0--) {
            r = loadBg2x2_GetCacheWork();
            if (r != 0) {
                if (D_0120D9C4 == NULL) {
                    D_0120D9C4 = &D_012356E0;
                    _loadBgMem_InitCache(&D_012356E0, 0x18000, 6, &D_01235720, r);
                }
                break;
            }
            D_0120D9C4 = NULL;
        }
    }
}
