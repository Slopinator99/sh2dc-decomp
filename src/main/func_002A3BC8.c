/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 func_002C0F50(s64, s64);

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x8];
    /* 0x08 */ s64 x08;
} Unk2A3BC8;
s32 matherr(Unk2A3BC8 *arg0) {
    s64 temp_a0;

    temp_a0 = arg0->x08;
    func_002C0F50(temp_a0, temp_a0);
    return 0;
}
