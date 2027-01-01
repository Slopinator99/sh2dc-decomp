/* _loadBgMAP_Delete (src/LoadBg/loadbg_map.c, beta debug symbols, fill) */
#include "types.h"

s32 loadBgTEX_AreaInit();
s32 loadBgTEX_RoomInit();
s32 loadBgMAP_BlockInit();
extern s32 D_0039F560[];
extern s32 D_0039F57C[];
extern s32 D_0039F598[];

s32 _loadBgMAP_Delete(s32 arg0) {
    s32 *temp_a2;
    s32 temp_a1;
    s32 temp_v1;

    (0 <= arg0) && (arg0 < 0x7);
    temp_a1 = arg0 * 4;
    temp_a2 = &D_0039F57C[arg0];
    temp_v1 = *temp_a2;
    D_0039F560[arg0] = 0;
    *temp_a2 = 0;
    D_0039F598[arg0] = 0;
    if (temp_v1 == 0) {
        return 0;
    }
    switch (arg0) {
    case 0:
        return loadBgTEX_AreaInit(0, temp_a1, temp_a2);
    case 1:
        return loadBgTEX_RoomInit(0, temp_a1, temp_a2);
    default:
        return loadBgMAP_BlockInit(arg0 - 2, 0, temp_a2);
    }
}
