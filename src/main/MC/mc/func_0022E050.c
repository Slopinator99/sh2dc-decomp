/* mcCodecAll (src/MC/mc.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

s32 func_0022E0E0();
typedef struct {
    s8 pad0[V2001(0x2BA60, 0x200C0)];
    s32 x2BA60;
    s32 x2BA64;
} McWork;
extern McWork *D_011F3300;
extern s32 D_011F3310;

void func_0022E050(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0;
    if (D_011F3300->x2BA60 != 0) {
        do {
            func_0022E0E0(var_a0);
            var_a0 = D_011F3300->x2BA64;
            if (var_a0 == -2) {
                D_011F3310 |= 2;
                return;
            }
        } while (var_a0 != -1);
    }
}
