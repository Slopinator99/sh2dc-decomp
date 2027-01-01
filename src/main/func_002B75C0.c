/* CC: ee-gcc -O2 -G0 */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 func_002B58E8();
s32 func_002BA850();

s32 func_002B75C0(V2001(s32 *arg0, int no)) {
    s32 temp_v0;
    void *var_s1;

    if ((V2001(M2C_FIELD(arg0, s32 *, 0x174), mpeg_x174) == 3) && (V2001(M2C_FIELD(arg0, s32 *, 0x120), mpeg_x120) != 0)) {
        func_002BA850(V2001(arg0 MPEG_COMMA, ) "odd number of field pictures");
        V2001(M2C_FIELD(arg0, s32 *, 0x120), mpeg_x120) = 0;
    }
    switch (V2001(M2C_FIELD(arg0, s32 *, 0x174), mpeg_x174)) {
    case 3:
        var_s1 = V2001(M2C_FIELD(arg0, void **, 0x1C0), (void *)mpeg_x1C0);
        break;
    case 1:
        var_s1 = V2001(M2C_FIELD(arg0, void **, 0x1D0), (void *)mpeg_x1D0);
        break;
    case 2:
        var_s1 = V2001(M2C_FIELD(arg0, void **, 0x1E0), (void *)mpeg_x1E0);
        break;
    default:
        var_s1 = V2001(M2C_FIELD(arg0, void **, 0x1C0), (void *)mpeg_x1C0);
        func_002BA850(V2001(arg0 MPEG_COMMA, ) "unknown picture sutructure");
        break;
    }
    temp_v0 = func_002B58E8(V2001(arg0, no));
    if (temp_v0 != 0) {
        M2C_FIELD(var_s1, s32 *, 0x28) = 1;
    }
    return temp_v0;
}
