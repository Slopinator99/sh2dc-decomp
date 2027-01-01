/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_002BCF00();
extern s32 D_003B22E0;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s8 x00;
    s8 p01[0x3];
    /* 0x04 */ s8 x04;
} Unk2BCFA0;
s32 func_002BCFA0(void) {
    if (((Unk2BCFA0 *)(&D_003B22E0))->x00 == 0) {
        func_002BCF00();
    }
    return ((Unk2BCFA0 *)(&D_003B22E0))->x04 == 0x54;
}
