/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"

#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002B7530(void)
{
    mpeg_copy = func_002B6AE8(1);
    mpeg_copy_id = func_002B6AE8(8);
    mpeg_copy_orig = func_002B6AE8(1);
    func_002B6AE8(7);
    func_002B6AE8(1);
    mpeg_copy_1 = func_002B6AE8(20);
    func_002B6AE8(1);
    mpeg_copy_2 = func_002B6AE8(22);
    func_002B6AE8(1);
    mpeg_copy_3 = func_002B6AE8(22);
}
#else
s32 func_002B6AE8();
void func_002B7530(s32 arg0) {
    func_002B6AE8(arg0, 1);
    func_002B6AE8(arg0, 8);
    func_002B6AE8(arg0, 1);
    func_002B6AE8(arg0, 7);
    func_002B6AE8(arg0, 1);
    func_002B6AE8(arg0, 0x14);
    func_002B6AE8(arg0, 1);
    func_002B6AE8(arg0, 0x16);
    func_002B6AE8(arg0, 1);
    func_002B6AE8(arg0, 0x16);
}
#endif
