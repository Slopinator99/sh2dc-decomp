/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001BA7B0(void *, s32, f32, f32);
extern s8 *D_003FF780;
extern u32 D_011377C4;
extern u32 D_01137800;

s32 func_0028B980(void) {
    u16 sp20[8];
    s32 var_s0;

#if !defined(VERSION_2001) || defined(VERSION_PAL)
    var_s0 = 0;
#endif
    func_001BA7B0(sp20, 0, M2C_FIELD(D_003FF780, f32 *, 0x20), M2C_FIELD(D_003FF780, f32 *, 0x28));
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
