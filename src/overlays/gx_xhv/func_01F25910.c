/* CFLAGS: -O1,p */
#include "types.h"

s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F25910(void) {
    Req r;

    r.a = 0;
    if (RoomNameJms() == 0xD) {
        EvDispControlModelEntry(&r, 1, ((*(volatile u32 *)0x01137800 >> 29) & 1) ? 1 : 0);
    }
    EvDispControlModelExec(&r);
}
