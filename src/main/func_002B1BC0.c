/* kernelCallFindWord: a name of ours, the original name is not known */
#include "version.h"
asm void kernelCallFindWord(void) {
    addiu $v1, $zero, V2001(0x83, 0x74)
    syscall 0
    jr $ra
    nop
}
