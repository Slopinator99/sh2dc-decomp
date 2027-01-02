/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
void mapEventStart();
s32 mapEventStep();

s32 func_01F25840(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(0xA);
    case 0xA:
        if (evMessageStep(5) == 0) {
            break;
        }
        mapEventStart(1);
        ST(0x1B);
    case 0x1B:
        if (mapEventStep() != 0) {
            ST(0x1E);
        }
        break;
    case 0x1E:
        if (evMessageStep(8) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        V2001(*(volatile u32 *)0x01137868 |= 0x8000000, *(volatile u32 *)0x0113785C |= 0x40);
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
