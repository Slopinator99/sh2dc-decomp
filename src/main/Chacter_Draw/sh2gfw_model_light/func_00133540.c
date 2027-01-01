/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

extern s32 D_004C14A0;

s32 sh2gfw_check_LightChr(s32 arg0) {
    s32 var_v0;

    if (((D_004C14A0 >= 0x100) && (D_004C14A0 <= 0x103)) || ((D_004C14A0 >= 0x120) && (D_004C14A0 <= 0x123)) V2001(|| (D_004C14A0 == 0x10E), ) V2001(|| (D_004C14A0 == 0x12E), ) || ((D_004C14A0 >= 0x800) && (D_004C14A0 < V2001S(0x82D, 0x82D, 0x82B)))) {
        if (((arg0 >= 0x100) && (arg0 <= 0x103)) || ((arg0 >= 0x120) && (arg0 <= 0x123)) || ((arg0 >= 0x800) && (arg0 < V2001S(0x82D, 0x82D, 0x82B)))) {
            var_v0 = 0;
        } else {
            var_v0 = 1;
        }
    } else if (((arg0 >= 0x100) && (arg0 <= 0x103)) || ((arg0 >= 0x120) && (arg0 <= 0x123)) V2001(|| (arg0 == 0x10E), ) V2001(|| (arg0 == 0x12E), ) || ((arg0 >= 0x800) && (arg0 < V2001S(0x82D, 0x82D, 0x82B)))) {
        var_v0 = 2;
    } else {
        var_v0 = 3;
    }
    D_004C14A0 = arg0;
    return var_v0;
}
