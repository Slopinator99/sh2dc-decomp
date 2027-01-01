/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

s32 RoomNameJms(void);
extern u8 D_01F27D90;

void func_01F270A0(void) {
    s32 one;

    *(s32 *)0x01F28208 = 0;
    switch (RoomNameJms()) {
    case 0x24:
#ifndef VERSION_2001
        one = 1;
        D_01F27D90 = one;
#endif
        *(u8 *)0x01F28200 = 0;
        if (((*(volatile u32 *)0x011377B8 >> 21) & 1) && !((*(volatile u32 *)0x011377BC >> 13) & 1)) {
            *(s32 *)0x01F28208 = V2001(one, 1);
        }
        break;
    }
}
