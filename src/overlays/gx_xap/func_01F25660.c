/* CFLAGS: -O1,p */
#include "types.h"

s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
typedef struct { s32 a; s32 pad[31]; } Req;

void func_01F25660(void) {
    Req r;
    s32 v;

    r.a = 0;
    v = RoomNameJms();
    if (v == 0x22) {
        EvDispControlModelEntry(&r, 0x4E, 1);
    } else if (v == 0x27) {
        EvDispControlModelEntry(&r, 0x43, 1);
    } else if (v == 0x20) {
        EvDispControlModelEntry(&r, 0x6E, ((*(volatile u32 *)0x011377B0 >> 26) & 1) ? -1 : 0);
    }
    EvDispControlModelExec(&r);
}
