/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#pragma opt_common_subs on

s32 func_00175B70(void *, s32);
s32 func_001986D0();
s32 func_0019BCE0();
s32 func_001DAA30();
extern s32 D_010F1690;
extern s32 D_010F17B0;
extern s32 D_010F18D0;
extern s32 D_010F18D8;
extern s32 D_010F18E0;
extern s32 D_010F18F0[];
typedef struct { s32 a; s8 pad[60]; } S1A70;
extern S1A70 D_010F1A70[];
extern s32 D_010F6B80;
extern s32 D_010F6BD0;

void func_00198950(void) {
    s32 var_a0;
    s32 var_a0_2;

#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (func_001DAA30(1) == 0) {
        func_00287220(0, 0, 0, 0);
        func_001986D0(3);
        func_00287580();
        func_001986D0(3);
    }
#endif
    var_a0 = 0;
    while (var_a0 < 4) {
        D_010F1A70[var_a0].a = 0;
        var_a0 += 1;
    }
    D_010F6BD0 = 4;
    D_010F18E0 = 0;
    var_a0_2 = 0;
    while (var_a0_2 < 8) {
        *(&D_010F18F0[(var_a0_2) * 12]) = 0;
        var_a0_2 += 1;
    }
    func_00175B70(&D_010F6B80, 0x50);
    if (func_001DAA30(1) == 0) {
        func_0019BCE0();
        func_001986D0(3);
    }
    D_010F18D8 = 0;
    D_010F18D0 = 0;
    func_00175B70(&D_010F17B0, 0x120);
    func_00175B70(&D_010F1690, 0x120);
}
