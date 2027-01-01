/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 *ch; s32 on; s8 p[0xC88]; } B;
typedef struct { s32 unk0; u8 *unk4; s8 p[0xC88]; } M;
extern M D_00E82D80[];
typedef struct { u8 *a; s8 p[0xC8C]; } M4;
extern M4 D_00E82D84[];
void sh2gfw_Init_DispOnOffObj(void) {
    M *m;
    s8 *ch;
    u8 bid;
    s32 slot;
    s32 i;
    for (i = 0; i < 16; i++) {
        ((u128 *)0x70000000)[i] = 0;
    }
    for (slot = 0; slot < 5; slot++) {
        if (D_00E82D84[slot].a != 0) {
            m = &D_00E82D80[slot];
            bid = *m->unk4;
            ((s8 *)0x70000000)[bid] = slot + 1;
        }
    }
}
