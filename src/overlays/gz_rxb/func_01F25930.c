/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
s32 EvSubItemGet();

s32 func_01F25930(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(*(volatile s32 *)0x3FF780, 1);
        func_2794A0(0x65);
        *(volatile s32 *)0x01137720 = 0xA;
        *(volatile s32 *)0x01137718 = 0;
    case 0xA:
        if (func_1B57F0(0x2B) != 0) {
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
        func_11FF20(*(volatile s32 *)0x3FF780, 0);
        return 1;
    }
    return 0;
}
