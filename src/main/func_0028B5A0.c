#include "types.h"
#include "version.h"

s32 func_0028B680();
s32 func_0028B7B0();
s32 func_0028B980();
s32 func_0028BA70();
s32 func_0028BB10();
s32 func_0028BBB0();
s32 func_0028BC20();

void func_0028B5A0(s32 arg0) {
    switch (arg0) {
    case 2:
        func_0028B680();
        return;
    case 9:
        func_0028B7B0();
        return;
    case 3:
        func_0028B980();
        return;
    case 12:
        func_0028BA70();
        return;
    case 13:
        func_0028BB10();
        return;
#ifndef VERSION_2001
    case 8:
        func_0028BBB0();
#endif
        return;
#ifndef VERSION_2001
    case 16:
        func_0028BC20();
#endif
        return;
    }
}
