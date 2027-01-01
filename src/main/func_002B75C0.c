/* CC: ee-gcc -O2 -G0 */
#include "types.h"
#include "version.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x120];
    /* 0x120 */ s32 x120;
    s8 p124[0x50];
    /* 0x174 */ s32 x174;
    s8 p178[0x48];
    /* 0x1C0 */ void *x1C0;
    s8 p1C4[0xC];
    /* 0x1D0 */ void *x1D0;
    s8 p1D4[0xC];
    /* 0x1E0 */ void *x1E0;
} Unk2B75C0;
typedef struct {
    s8 p00[0x28];
    /* 0x28 */ s32 x28;
} Unk2B75C0_2;
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 func_002B58E8();
s32 func_002BA850();

s32 func_002B75C0(V2001(s32 *arg0, int no)) {
    s32 temp_v0;
    void *var_s1;

    if ((V2001(((Unk2B75C0 *)arg0)->x174, mpeg_x174) == 3) && (V2001(((Unk2B75C0 *)arg0)->x120, mpeg_x120) != 0)) {
        func_002BA850(V2001(arg0 MPEG_COMMA, ) "odd number of field pictures");
        V2001(((Unk2B75C0 *)arg0)->x120, mpeg_x120) = 0;
    }
    switch (V2001(((Unk2B75C0 *)arg0)->x174, mpeg_x174)) {
    case 3:
        var_s1 = V2001(((Unk2B75C0 *)arg0)->x1C0, (void *)mpeg_x1C0);
        break;
    case 1:
        var_s1 = V2001(((Unk2B75C0 *)arg0)->x1D0, (void *)mpeg_x1D0);
        break;
    case 2:
        var_s1 = V2001(((Unk2B75C0 *)arg0)->x1E0, (void *)mpeg_x1E0);
        break;
    default:
        var_s1 = V2001(((Unk2B75C0 *)arg0)->x1C0, (void *)mpeg_x1C0);
        func_002BA850(V2001(arg0 MPEG_COMMA, ) "unknown picture sutructure");
        break;
    }
    temp_v0 = func_002B58E8(V2001(arg0, no));
    if (temp_v0 != 0) {
        ((Unk2B75C0_2 *)var_s1)->x28 = 1;
    }
    return temp_v0;
}
