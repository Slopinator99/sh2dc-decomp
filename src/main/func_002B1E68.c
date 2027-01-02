/* CC: ee-gcc -O2 -G8 */
/* LoadExecPS2 (kernel): named after the public Sony SDK function that does the same */
#include "types.h"

s32 _LoadExecPS2(s32, s32, s32);
s32 TerminateLibrary();

void LoadExecPS2(s32 arg0, s32 arg1, s32 arg2) {
    TerminateLibrary();
    _LoadExecPS2(arg0, arg1, arg2);
}
