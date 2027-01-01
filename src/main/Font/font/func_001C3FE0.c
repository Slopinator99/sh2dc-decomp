/* CFLAGS: -O1,p */
#include "types.h"

#define NULL ((void *)0)
s8 *func_001C3FE0(u16 *arg0, s32 arg1) {
    s32 temp_v1;

    if (arg0 == NULL) {
        return NULL;
    }
    temp_v1 = arg1 & 0xFFFF;
    if (temp_v1 >= *arg0) {
        return NULL;
    }
    return (s8 *)(arg0 + arg0[temp_v1 + 1]);
}
