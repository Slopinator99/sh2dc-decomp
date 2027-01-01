/* CFLAGS: -O1,p */
#include "types.h"

void EvDispControlModelEntry();
void EvDispControlModelExec();
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F26330(void) {
    Req r;

    r.a = 0;
    EvDispControlModelEntry(&r, 3, ((*(volatile u32 *)0x011377B0 >> 24) & 1) ? -1 : 0);
    EvDispControlModelExec(&r);
}
