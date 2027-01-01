#include "types.h"

s32 loadBgTEX_AreaInit();
s32 loadBgTEX_RoomInit();
s32 loadBgMAP_BlockInit();
extern s32 D_0039F560[];
extern s32 D_0039F57C[];
extern s32 D_0039F598[];

s32 _loadBgMAP_Regist(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    s32 *temp_t0;

    s32 off;
    s32 *p;

    (0 <= arg0) && (arg0 < 0x7);
    off = arg0 * 4;
    p = (s32 *)((s8 *)D_0039F560 + off);
    temp_t0 = p;
    if ((arg1 == *temp_t0) && (*(void **)((s8 *)D_0039F57C + off) == arg2) && (*(void **)((s8 *)D_0039F598 + off) == arg3)) {
        return 0;
    }
    *temp_t0 = arg1;
    *(void **)((s8 *)D_0039F57C + off) = arg2;
    *(void **)((s8 *)D_0039F598 + off) = arg3;
    switch (arg0) {
    case 0:
        return loadBgTEX_AreaInit(1, 1);
    case 1:
        return loadBgTEX_RoomInit(1, 1);
    }
    return loadBgMAP_BlockInit(arg0 - 2, 1);
}
