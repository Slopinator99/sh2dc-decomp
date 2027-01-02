/* CFLAGS: -O2,p */
/* SeSoundEffectLoad: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"

s32 RoomNameJms();
s32 dbFlag();
s32 shSdCall();
extern s32 D_010F18D8;
extern u32 D_011377CC;
extern u8 D_012361E0;

void SeSoundEffectLoad(s32 arg0) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = arg0;
    if (dbFlag(1) == 0) {
        temp_v0 = RoomNameJms();
        if (var_s0 == 0) {
            switch (D_012361E0) {
            case 0x0:
                var_s0 = V2001(0x13A1, 0x139F);
                break;
            case 0x5:
                if ((D_011377CC >> 0x1B) & 1) {
                    var_s0 = V2001(0x13A3, 0x13A1);
                } else {
                    var_s0 = V2001(0x13A2, 0x13A0);
                }
                break;
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x11:
                if ((D_011377CC >> 0x1B) & 1) {
                    var_s0 = V2001(0x13A5, 0x13A3);
                } else {
                    var_s0 = V2001(0x13A4, 0x13A2);
                }
                break;
            case 0x4:
                var_s0 = 0x138F;
                break;
            case 0x6:
            case 0x7:
            case 0x8:
            case 0x9:
            case 0xD:
                var_s0 = 0x1388;
                break;
            case 0xA:
            case 0xB:
                var_s0 = 0x138A;
                break;
            case 0xC:
                var_s0 = 0x1389;
                break;
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
                var_s0 = 0x1391;
                break;
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1A:
            case 0x1B:
                var_s0 = 0x1390;
                break;
            case 0x16:
                if (temp_v0 == 0x30) {
                    var_s0 = 0x1397;
                } else if (temp_v0 == 0x49 || temp_v0 == 0x34) {
                    var_s0 = D_010F18D8;
                } else {
                    var_s0 = 0x1390;
                }
                break;
            case 0x1C:
                var_s0 = V2001(0x13A0, 0x139E);
                break;
            case 0x1D:
            case 0x1E:
                var_s0 = 0x138C;
                break;
            case 0x1F:
                var_s0 = V2001(0x139E, 0x139C);
                break;
            case 0x20:
                var_s0 = V2001(0x139F, 0x139D);
                break;
            case 0x22:
                var_s0 = 0x139A;
                break;
            case 0x24:
                if (temp_v0 == 0x8D) {
                    var_s0 = 0x139A;
                } else {
                    var_s0 = 0x1399;
                }
                break;
            case 0x23:
                var_s0 = 0x1398;
                break;
            case 0x25:
                var_s0 = 0x138D;
                break;
            case 0x26:
                var_s0 = 0x139B;
                break;
            case 0x27:
            case 0x2B:
            case 0x2F:
                var_s0 = 0x1396;
                break;
            case 0x28:
                var_s0 = 0x1393;
                break;
            case 0x2C:
                var_s0 = 0x1392;
                break;
            case 0x29:
            case 0x2D:
                var_s0 = 0x1394;
                break;
            case 0x2A:
            case 0x2E:
                var_s0 = 0x1395;
                break;
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
                var_s0 = 0x138E;
                break;
#ifndef VERSION_2001
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
            case 0x3A:
                var_s0 = 0x139C;
                break;
#endif
            }
        }
        if ((var_s0 != 0) && (var_s0 != D_010F18D8)) {
            D_010F18D8 = var_s0;
            shSdCall(0x3F2, 0, 0, 0);
            shSdCall(var_s0, 0, 0, 0);
        }
    }
}
