/* CFLAGS: -O2,p */
/* roomFlagCheckStage3: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sub_character.h"

s32 BlockNumber(void *, s32, f32, f32);
extern SubCharacter *D_003FF780;
extern u32 D_011377C4;
extern u32 D_01137800;

s32 roomFlagCheckStage3(void) {
    u16 sp20[8];
    s32 var_s0;

#if !defined(VERSION_2001) || defined(VERSION_PAL)
    var_s0 = 0;
#endif
    BlockNumber(sp20, 0, D_003FF780->pos.x, D_003FF780->pos.z);
    switch (sp20[0]) {
    case 41:
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        return (D_011377C4 >> 8) & 1;
#else
        var_s0 = (D_011377C4 >> 8) & 1;
        break;
#endif
#ifndef VERSION_2001
    case 13:
    case 14:
    case 23:
    case 24:
    case 10:
    case 11:
    case 20:
    case 21:
        if ((D_01137800 >> 0x1C) & 1) {
            var_s0 = 0;
        } else {
            var_s0 = 1;
        }
        break;
#endif
    }
    return V2001S(var_s0, var_s0, 0);
}
