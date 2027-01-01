/* CFLAGS: -O2,p */
#include "types.h"

int func_00281ED0();

s32 func_00281ED0(s8 *b, u8 **ptr) {
    s32 temp_v0;

    temp_v0 = ((struct { s8 p[0x50008]; s32 v; } *)(b))->v - ((struct { s8 p[0x50004]; s32 v; } *)(b))->v;
    if (temp_v0 != 0) {
        *ptr = (unsigned char *)(b + ((struct { s8 p[0x50000]; s32 v; } *)(b))->v);
    }
    return temp_v0;
}
