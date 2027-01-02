/* FootMark_SetRoomColor: a name of ours, the original name is not known */
#include "types.h"

s32 RoomNameJms();
s32 BgIsOut();
extern s32 D_0039A758;
extern s32 D_0039A760;
extern s32 D_0039A768;
extern s32 D_0039A8D0[];
extern s32 D_0039A910[];
extern s8 *D_0039A950;

void FootMark_SetRoomColor(s32 arg0) {
    s32 temp_v0;

    if (BgIsOut(0) != 0) {
        temp_v0 = RoomNameJms();
        switch (temp_v0) {
        case 8:
            D_0039A758 = 0x3F800000;
            D_0039A760 = 0x3F266666;
            D_0039A768 = 0x3FE66666;
            D_0039A950 = (signed char *)(&D_0039A8D0[(arg0) * 4]);
            return;
        default:
        case 4:
            D_0039A758 = 0x3F800000;
            D_0039A760 = 0x3F800000;
            D_0039A768 = 0x3F800000;
            D_0039A950 = (signed char *)(&D_0039A910[(arg0) * 4]);
            return;
        }
    } else {
        D_0039A758 = 0x3F800000;
        D_0039A760 = 0x3F800000;
        D_0039A768 = 0x3F800000;
        D_0039A950 = (signed char *)(&D_0039A910[(arg0) * 4]);
    }
}
