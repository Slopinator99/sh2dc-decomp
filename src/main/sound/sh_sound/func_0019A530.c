/* Se3dControl (src/sound/sh_sound.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#ifndef VERSION_2001
#pragma peephole off
#endif

s32 func_001DAA30();
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 w[4]; } __attribute__((aligned(16))) V16;
typedef struct { s32 id; s8 pad[0xC]; V16 v; f32 f; s8 pad3[0xC]; } S30;
extern S30 D_010F18F0[];
extern struct { f32 f; s8 pad[0x2C]; } D_010F1910[];

s32 func_0019A530(s32 arg0, f32 fparg0, V16 *arg1) {
    s32 var_a0;

    if (func_001DAA30(1) != 0) {
        return 0x10;
    }
    if (arg0 == 0) {
        return 0xF;
    }
    for (var_a0 = 0; var_a0 < 8; var_a0++) {
        if (arg0 == D_010F18F0[var_a0].id) {
            break;
        }
    }
    if (var_a0 == 8) {
        return -1;
    }
    {
        register V16 *p = &D_010F18F0[var_a0].v;
        asm {
            lq t7, 0(arg1)
            sq t7, 0(p)
        }
    }
    D_010F1910[var_a0].f = fparg0;
    return 0x10;
}
