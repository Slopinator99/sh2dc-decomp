/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
s32 EvSubItemGet();

s32 func_01F25930(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(*(volatile s32 *)0x3FF780, 1);
        playerRequestEventAnime(0x65);
        *(volatile s32 *)0x01137720 = 0xA;
        *(volatile s32 *)0x01137718 = 0;
    case 0xA:
        if (evMessageStep(0x2B) != 0) {
            *(volatile s32 *)0x01137720 = 9;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 9:
        if (EvSubItemGet(V2001(0x48, 0x45), 4) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        playerSetEventFlag4000(*(volatile s32 *)0x3FF780, 0);
        return 1;
    }
    return 0;
}
