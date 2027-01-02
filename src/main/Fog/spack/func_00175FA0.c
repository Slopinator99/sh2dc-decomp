/* CFLAGS: -O2,p */
#include "types.h"

typedef struct {
    s32 x0;
    s32 addr;
    s32 size;
    u16 VifQwc;
    s8 id;
    s8 cmd;
} SpkTag; /* names of ours */

extern SpkTag *D_0064D804;
extern u64 *D_0064D80C;
extern u64 *D_0064D810;
extern u64 *D_0064D820;
extern u64 D_0064D828;
void func_002984B8(void *, void *, s32);
void spkOpenGiftag(void *src, s32 size, s32 id) {
    u64 tag[2];
    u64 *p = D_0064D80C;
    SpkTag *t = D_0064D804;

    t->addr = (u64)p & 0x0FFFFFFFULL;
    t->size = size;
    t->id = id;
    t->cmd = 0x50;
    func_002984B8(tag, src, 0x10);
    D_0064D820 = p;
    p[0] = tag[0];
    p[1] = tag[1];
    D_0064D810 = p + 2;
    D_0064D828 = tag[0];
}
