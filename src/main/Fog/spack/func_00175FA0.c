/* CFLAGS: -O2,p */
#include "types.h"

extern s8 *D_0064D804;
extern u64 *D_0064D80C;
extern u64 *D_0064D810;
extern u64 *D_0064D820;
extern u64 D_0064D828;
void func_002984B8(void *, void *, s32);
void spkOpenGiftag(void *src, s32 size, s32 id) {
    u64 tag[2];
    u64 *p = D_0064D80C;
    s8 *t = D_0064D804;

    *(s32 *)(t + 4) = (u64)p & 0x0FFFFFFFULL;
    *(s32 *)(t + 8) = size;
    t[0xE] = id;
    t[0xF] = 0x50;
    func_002984B8(tag, src, 0x10);
    D_0064D820 = p;
    p[0] = tag[0];
    p[1] = tag[1];
    D_0064D810 = p + 2;
    D_0064D828 = tag[0];
}
