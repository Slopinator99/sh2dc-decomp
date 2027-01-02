/* Blood05_SetRoomColor: a name of ours, the original name is not known */
#include "types.h"

s32 RoomNameJms();
s32 BgIsOut();
extern s32 D_003A9C18;
extern s32 D_003A9C20;
extern s32 D_003A9C28;
extern s32 D_003A9EF0[];
extern s32 D_003A9F30[];
extern s8 *D_003A9F70;

void Blood05_SetRoomColor(s32 arg0) {
    s32 temp_v0;

    if (BgIsOut(0) != 0) {
        temp_v0 = RoomNameJms();
        switch (temp_v0) {
        case 8:
            D_003A9C18 = 0x3F800000;
            D_003A9C20 = 0x3F266666;
            D_003A9C28 = 0x3FE66666;
            D_003A9F70 = (signed char *)(&D_003A9EF0[(arg0) * 4]);
            return;
        default:
        case 4:
            D_003A9C18 = 0x3F800000;
            D_003A9C20 = 0x3F800000;
            D_003A9C28 = 0x3F800000;
            D_003A9F70 = (signed char *)(&D_003A9F30[(arg0) * 4]);
            return;
        }
    } else {
        D_003A9C18 = 0x3F800000;
        D_003A9C20 = 0x3F800000;
        D_003A9C28 = 0x3F800000;
        D_003A9F70 = (signed char *)(&D_003A9F30[(arg0) * 4]);
    }
}
