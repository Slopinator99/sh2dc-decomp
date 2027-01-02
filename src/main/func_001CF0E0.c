/* titleGetItemPos: a name of ours, the original name is not known */
#include "types.h"

extern s32 D_0117FB48;

void titleGetItemPos(s32 arg0, s16 *arg1, s16 *arg2) {
    if (D_0117FB48 == 2) {
        switch (arg0) {
        case 3:
            *arg1 = -0x5C;
            *arg2 = 0xB8;
            return;
        case 14:
            *arg1 = -0x51;
            *arg2 = 0xA2;
            return;
        case 13:
            *arg1 = -0x3C;
            *arg2 = 0x78;
            return;
        case 4:
            *arg1 = -0x48;
            *arg2 = 0x90;
            return;
        }
    } else if (D_0117FB48 == 1) {
        switch (arg0) {
        case 1:
            *arg1 = -0x3C;
            *arg2 = 0x78;
            return;
        case 2:
            *arg1 = -0x5A;
            *arg2 = 0xB4;
            return;
        case 3:
            *arg1 = -0x5C;
            *arg2 = 0xB8;
            return;
        case 14:
            *arg1 = -0x51;
            *arg2 = 0xA2;
            return;
        case 16:
            *arg1 = -0x44;
            *arg2 = 0x88;
            return;
        case 13:
            *arg1 = -0x3C;
            *arg2 = 0x78;
            return;
        case 15:
            *arg1 = -0x34;
            *arg2 = 0x68;
            return;
        case 4:
            *arg1 = -0x48;
            *arg2 = 0x90;
            return;
        }
    } else {
        switch (arg0) {
        case 1:
            *arg1 = -0x3C;
            *arg2 = 0x78;
            return;
        case 2:
            *arg1 = -0x5A;
            *arg2 = 0xB4;
            return;
        case 3:
            *arg1 = -0x5C;
            *arg2 = 0xB8;
            return;
        case 4:
            *arg1 = -0x48;
            *arg2 = 0x90;
            return;
        case 17:
            *arg1 = -0x60;
            *arg2 = 0xC4;
            return;
        case 18:
            *arg1 = -0x48;
            *arg2 = 0x90;
            return;
        }
    }
}
