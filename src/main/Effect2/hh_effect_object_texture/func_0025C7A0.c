/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#pragma opt_common_subs on

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 LocalWrapper_TextureTransport_Entry_Delete();
s32 func_00298670();
extern s32 D_0039DE20;
extern s32 D_0120CC20;
extern s32 D_0120CC40[];

s32 TextureContext_DesignateEntryLevel_AllClear(s32 arg0) {
    s32 temp_a1;
    s32 var_v0;
    u32 var_s0;
    s8 *temp_s1;

    var_v0 = 0;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a1 = var_s0 * 4;
        temp_s1 = (signed char *)(&D_0120CC40[(var_s0) * 20]);
        if ((M2C_FIELD(temp_s1, s32 *, 0) != 0) && (M2C_FIELD(temp_s1, s32 *, 8) == arg0)) {
            *((s32 *)((s8 *)(s32 *)((s8 *)&D_0039DE20 + (temp_a1)))) = 0;
            *((s32 *)((s8 *)&D_0120CC20 + ((M2C_FIELD(temp_s1, s32 *, 4) * 4)))) = 0;
            LocalWrapper_TextureTransport_Entry_Delete(temp_s1 + 0x10, temp_a1);
            func_00298670(temp_s1, 0, 0x50);
            var_v0 = 1;
        }
        var_s0 += 1;
    }
    return var_v0;
}
