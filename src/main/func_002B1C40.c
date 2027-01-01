/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"

s32 func_002A9D78();
s32 func_002A9F28();
s32 func_002B12E8();
s32 func_002B13C8();
s32 func_002B1B40();
s32 func_002B1BD0();
s32 func_002B1D50();

void func_002B1C40(void) {
#ifndef VERSION_2001
    func_002B1B40();
    func_002B1BD0();
    func_002A9D78();
#endif
    V2001(func_002A9F28, func_002B12E8)();
    V2001(func_002B1D50, func_002A9D78)();
    V2001(func_002B13C8, func_002A9F28)();
}
