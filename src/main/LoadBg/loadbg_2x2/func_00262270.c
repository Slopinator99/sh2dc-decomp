/* loadBg2x2_CheckLoadWork (src/LoadBg/loadbg_2x2.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
s32 loadBg2x2_ResetSectionAll();
s32 loadBg2x2_GetLoadWork();
s32 loadBg2x2_CheckSlotWork();
s32 loadBg2x2_CheckCacheWork();
s32 _loadBgMem_InitLoad();
extern s32 *D_0120D9C0;
extern s32 D_01235700;
extern s32 D_01235C80;
extern s32 D_01235780;

void loadBg2x2_CheckLoadWork(void) {
    s32 var_s0;
    s32 r;

    for (var_s0 = 2; var_s0 > 0; var_s0--) {
        r = loadBg2x2_GetLoadWork();
        if (r != 0) {
            if (D_0120D9C0 == NULL) {
                D_0120D9C0 = &D_01235700;
                _loadBgMem_InitLoad(&D_01235700, 0x18000, 0x50, &D_01235C80, &D_01235780, r);
                loadBg2x2_ResetSectionAll();
            }
            break;
        }
        D_0120D9C0 = NULL;
    }
    loadBg2x2_CheckCacheWork();
    loadBg2x2_CheckSlotWork();
}
