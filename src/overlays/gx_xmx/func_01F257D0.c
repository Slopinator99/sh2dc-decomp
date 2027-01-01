/* CFLAGS: -O1,p */
#include "types.h"

s32 func_11FF20();
s32 EvSubQuestion();
s32 fontGetStatus();
s32 func_2794A0();

s32 func_01F257D0(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(*(volatile s32 *)0x3FF780, 1);
        func_2794A0(0x65);
        *(volatile s32 *)0x01137720 = 0xA;
        *(volatile s32 *)0x01137718 = 0;
        
    case 10:
        if (EvSubQuestion(0x4B) != 0) {
            if (fontGetStatus() == 0) {
                *(volatile s32 *)0x01137804 = *(volatile s32 *)0x01137804 | 8;
            }
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        case 13:
            func_11FF20(*(volatile s32 *)0x3FF780, 0);
            return 1;
        }
    default:
        return 0;
    }
}
