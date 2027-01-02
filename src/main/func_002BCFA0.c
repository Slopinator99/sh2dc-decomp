/* CC: ee-gcc -O2 -G0 */
/* scfIsTestTool: a name of ours, the original name is not known */
#include "types.h"

s32 scfReadRomVersion();
extern s32 D_003B22E0;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s8 x00;
    s8 p01[0x3];
    /* 0x04 */ s8 x04;
} Unk2BCFA0;
s32 scfIsTestTool(void) {
    if (((Unk2BCFA0 *)(&D_003B22E0))->x00 == 0) {
        scfReadRomVersion();
    }
    return ((Unk2BCFA0 *)(&D_003B22E0))->x04 == 0x54;
}
