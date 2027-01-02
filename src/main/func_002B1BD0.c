/* CC: ee-gcc -O2 -G0 */
/* kernelFindSyscallTable: a name of ours, the original name is not known */
#include "types.h"

s32 kernelCallFindWord(s32 *);
s32 findWordSetSyscall(s32, s32);
extern s32 D_003B18A8;
extern s32 kernelFindWord;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 x04;
} Unk2B1BD0;
s32 kernelFindSyscallTable(void) {
    findWordSetSyscall(((Unk2B1BD0 *)(&D_003B18A8))->x00, ((Unk2B1BD0 *)(&D_003B18A8))->x04);
    return kernelCallFindWord(&kernelFindWord) - 0x20C;
}
