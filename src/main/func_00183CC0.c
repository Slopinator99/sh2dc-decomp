/* sh2gfw_Get_ParallelDemoLight: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

extern s16 D_00E55CC0[];
extern s32 D_00E55CE0[][8];

s32 sh2gfw_Get_ParallelDemoLight(s32 arg0, register s32 *arg1, register s32 *arg2) {
    register s32 *p;

    if (D_00E55CC0[arg0] != 0) {
        p = (s32 *)((s8 *)D_00E55CE0 + (arg0 << 5));
        asm {
            lq t7, 0(p)
            sq t7, 0(arg1)
        }
#ifndef VERSION_2001
        p += 4;
#endif
        asm {
            lq t7, V2001(0, 0x10)(p)
            sq t7, 0(arg2)
        }
        return 1;
    }
    return 0;
}
