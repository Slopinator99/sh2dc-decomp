/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"

#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002B69F8(int);
void func_002B7210(void)
{
    while (func_002B6AE8(1) != 0)
        func_002B69F8(8);
}
#else
s32 func_002B69F8(s32, s32);
s32 func_002B6AE8(s32, s32);
void func_002B7210(s32 arg0) {
    while (func_002B6AE8(arg0, 1) != 0) {
        func_002B69F8(arg0, 8);
    }
}
#endif
