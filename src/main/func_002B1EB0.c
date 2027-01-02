/* CC: ee-gcc -O2 -G8 */
/* Exit (kernel): named after the public Sony SDK function that does the same */
#include "types.h"

s32 _Exit(s32);
s32 TerminateLibrary();

void Exit(s32 arg0) {
    TerminateLibrary();
    _Exit(arg0);
}
