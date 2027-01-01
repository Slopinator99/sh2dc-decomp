/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"

s32 sprintf();
s32 func_002BA850();

#ifndef VERSION_2001
void func_002BA818(s32 arg0) {
    s8 sp[256];
    sprintf(sp);
    func_002BA850(arg0, sp);
}
#else
s32 func_002BA850();
void func_002BA818(s32 arg0, s32 arg1) {
    s8 sp[256];
    sprintf(sp, arg0, arg1);
    func_002BA850(sp);
}
#endif
