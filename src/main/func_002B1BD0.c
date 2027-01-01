/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_002B1BC0(s32 *);
s32 func_002B1C10(s32, s32);
extern s32 D_003B18A8;
extern s32 func_002B1B88;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 x04;
} Unk2B1BD0;
s32 func_002B1BD0(void) {
    func_002B1C10(((Unk2B1BD0 *)(&D_003B18A8))->x00, ((Unk2B1BD0 *)(&D_003B18A8))->x04);
    return func_002B1BC0(&func_002B1B88) - 0x20C;
}
