/* CFLAGS: -O1,p */
/* mainParseDebugArgs: a name of ours, the original name is not known */
#include "types.h"

s32 BootOptGet();
s32 wrapPrintSetOff();
s32 wrap_printf_init();
extern s32 D_01101B70;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s8 *x00;
    /* 0x04 */ s8 *x04;
} Unk1A6410;
s32 mainParseDebugArgs(s32 arg0, s8 *arg1) {
    s32 var_s0;
    s8 *var_s1;
    s32 var_s2;

    var_s2 = arg0;
    var_s1 = arg1;
    var_s0 = 0;
    if (var_s2 < 2) {
        wrapPrintSetOff(1);
    } else if (*((Unk1A6410 *)var_s1)->x04 != 0x2D) {
        ((Unk1A6410 *)var_s1)->x04 = ((Unk1A6410 *)var_s1)->x00;
        var_s2 -= 1;
        var_s1 += 4;
        var_s0 = 1;
        wrapPrintSetOff(var_s0);
    } else {
        wrap_printf_init();
    }
    BootOptGet(var_s2, var_s1);
    D_01101B70 = 0x02000000;
    return var_s0;
}
