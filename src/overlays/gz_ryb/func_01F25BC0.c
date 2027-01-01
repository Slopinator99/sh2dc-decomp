/* CFLAGS: -O1,p */
#include "types.h"

s32 DramaDemoNumber(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F25BC0(void) {
    Req r;

    r.a = 0;
    if (((*(volatile s32 *)0x01101BA4 >> 6) & 1) && DramaDemoNumber() == 0x56) {
        EvDispControlModelEntry(&r, 0x37, 0);
    } else {
        EvDispControlModelEntry(&r, 0x37, -1);
    }
    EvDispControlModelExec(&r);
}
