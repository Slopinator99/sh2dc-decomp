/* CFLAGS: -O1,p */
/* sh2gfw_CreateSubCharacter (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
void func_0011EBE0(s32, u32, u32);
s32 func_0011F840(s32, u32, u32, u32, s32);
s8 *func_001821B0();

s32 func_00182AA0(s32 arg0) {
    s32 *p;
    s32 r;

    p = (s32 *)func_001821B0();
    if (p == NULL) {
        return 0;
    }
    r = func_0011F840(0, p[4], p[5], p[6], arg0);
    func_0011EBE0(r, p[4], p[5]);
    return r;
}
