/* _loadBgCAM_Delete (src/LoadBg/loadbg_cam.c, beta debug symbols, fill) */
#include "types.h"

s32 loadBgCAM_vcReset();
extern s32 D_0039F2E0[];
extern s32 D_0039F324[];
extern s32 D_0039F368[];

s32 _loadBgCAM_Delete(s32 arg0) {
    s32 temp_v1;

    (0 <= arg0) && (arg0 < 0x11);
    temp_v1 = D_0039F324[arg0];
    D_0039F2E0[arg0] = 0;
    D_0039F324[arg0] = 0;
    D_0039F368[arg0] = 0;
    if (temp_v1 == 0) {
        return 0;
    }
    loadBgCAM_vcReset();
    return 1;
}
