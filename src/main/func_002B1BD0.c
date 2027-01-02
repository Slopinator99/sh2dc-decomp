/* CC: ee-gcc -O2 -G0 */
/* kernelFindSyscallTable: a name of ours, the original name is not known */
#include "types.h"

s32 kernelCallFindWord(s32 *);
s32 findWordSetSyscall(s32, s32);
extern s32 D_003B18A8;
extern s32 kernelFindWord;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 word0;
    /* 0x04 */ s32 word1;
} SyscallWords;
s32 kernelFindSyscallTable(void) {
    findWordSetSyscall(((SyscallWords *)(&D_003B18A8))->word0, ((SyscallWords *)(&D_003B18A8))->word1);
    return kernelCallFindWord(&kernelFindWord) - 0x20C;
}
