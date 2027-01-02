/* CC: ee-gcc -O2 -G8 */
/* ExecOSD (kernel): named after the public Sony SDK function that does the same */
#include "types.h"

s32 _ExecOSD(s32, s32);
s32 TerminateLibrary();

void ExecOSD(s32 arg0, s32 arg1) {
    TerminateLibrary();
    _ExecOSD(arg0, arg1);
}
