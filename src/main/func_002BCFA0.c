/* CC: ee-gcc -O2 -G0 */
/* scfIsTestTool: a name of ours, the original name is not known */
#include "types.h"

s32 scfReadRomVersion();
extern s32 D_003B22E0;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s8 first;
    s8 p01[0x3];
    /* 0x04 */ s8 tool_id;
} BootString;
s32 scfIsTestTool(void) {
    if (((BootString *)(&D_003B22E0))->first == 0) {
        scfReadRomVersion();
    }
    return ((BootString *)(&D_003B22E0))->tool_id == 0x54;
}
