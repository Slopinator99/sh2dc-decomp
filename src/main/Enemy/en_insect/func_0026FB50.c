/* CFLAGS: -O1,p */
#include "types.h"

s32 enSoundStop();
extern s32 D_00588F10;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s8 x00;
    s8 p01[0x1];
    /* 0x02 */ s8 x02;
} Unk26FB50;
void enKillAllInsect(void) {
    s8 *var_a1;
    s32 var_a2;
    s32 var_a3;

    var_a1 = (s8 *)&D_00588F10;
    var_a3 = 0;
    var_a2 = 0;
    while (var_a2 < 0x20) {
        if (((Unk26FB50 *)var_a1)->x00 == 0xF) {
            ((Unk26FB50 *)var_a1)->x00 = 0;
            if (((Unk26FB50 *)var_a1)->x02 != 4) {
                var_a3 = 1;
            }
        }
        var_a2 += 1;
        var_a1 += 0x110;
    }
    if (var_a3 != 0) {
        enSoundStop(0x49B2, var_a1, var_a2, var_a3);
    }
}
