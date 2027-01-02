/* Blood01_SetRoomColor: a name of ours, the original name is not known */
#include "types.h"

s32 RoomNameJms();
s32 BgIsOut();
extern s32 D_00399C18;
extern s32 D_00399C20;
extern s32 D_00399C28;
extern s32 D_00399EF0[];
extern s32 D_00399F30[];
extern s8 *D_00399F70;

void Blood01_SetRoomColor(s32 arg0) {
    s32 temp_v0;

    if (BgIsOut(0) != 0) {
        temp_v0 = RoomNameJms();
        switch (temp_v0) {
        case 8:
            D_00399C18 = 0x3F800000;
            D_00399C20 = 0x3F266666;
            D_00399C28 = 0x3FE66666;
            D_00399F70 = (signed char *)(&D_00399F30[(arg0) * 4]);
            return;
        default:
        case 4:
            D_00399C18 = 0x3F800000;
            D_00399C20 = 0x3F800000;
            D_00399C28 = 0x3F800000;
            D_00399F70 = (signed char *)(&D_00399EF0[(arg0) * 4]);
            return;
        }
    } else {
        D_00399C18 = 0x3F800000;
        D_00399C20 = 0x3F800000;
        D_00399C28 = 0x3F800000;
        D_00399F70 = (signed char *)(&D_00399EF0[(arg0) * 4]);
    }
}
