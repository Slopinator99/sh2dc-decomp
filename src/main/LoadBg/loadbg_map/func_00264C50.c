#include "types.h"

s32 func_002650B0();
s32 func_00265190();
s32 func_00265270();
extern s32 D_0039F560[];
extern s32 D_0039F57C[];
extern s32 D_0039F598[];

s32 func_00264C50(s32 arg0, s32 arg1, void *arg2, void *arg3) {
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
        return func_002650B0(1, 1);
    case 1:
        return func_00265190(1, 1);
    }
    return func_00265270(arg0 - 2, 1);
}
