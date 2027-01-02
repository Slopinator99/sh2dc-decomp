/* CFLAGS: -O2,p */
/* shPadConvertKey: a name of ours, the original name is not known */
#include "types.h"

extern s32 D_01180070;
extern s32 D_01180074;
extern s32 D_01180078;
extern s32 D_0118008C;
extern s32 D_01180090;
extern s32 D_01180094;
extern s32 D_0118009C;
extern s32 D_011800A0;
extern s32 D_011800A4;
extern s32 D_011800A8;
extern s32 D_011800AC;
extern s32 D_011800B0;
extern s32 D_011800B4;
extern s32 D_011800B8;
extern s32 D_011800BC;
extern s32 D_011800C0;

s32 shPadConvertKey(s32 key) {
    s32 type = D_011800BC;
    s32 sub = D_011800C0;
    s32 r = 0;
    s32 v;

    switch (key) {
    case 0x20:
        r = (type != 0) ? 0x100100 : 0x01000100;
        break;
    case 0x21:
        r = (type != 0) ? 0x200200 : 0x02000200;
        break;
    case 0x22:
        r = (type != 0) ? 0x400400 : 0x04000400;
        break;
    case 0x23:
        r = (type != 0) ? 0x800800 : 0x08000800;
        break;
    case 0x26:
        r = (type != 0) ? 0x01000000 : 0x100000;
        break;
    case 0x27:
        r = (type != 0) ? 0x02000000 : 0x200000;
        break;
    case 0x28:
        if (type != 0) {
            v = (sub != 0) ? 0x08000000 : 0x04000000;
        } else {
            v = (sub != 0) ? 0x800000 : 0x400000;
        }
        r = v;
        break;
    case 0x29:
        if (type != 0) {
            v = (sub != 0) ? 0x04000000 : 0x08000000;
        } else {
            v = (sub != 0) ? 0x400000 : 0x800000;
        }
        r = v;
        break;
    case 0x30:
        r = D_011800B8;
        break;
    case 0x31:
        r = D_011800A0;
        break;
    case 0x32:
        r = D_011800A4;
        break;
    case 0x33:
        r = D_011800B4;
        break;
    case 0x34:
        r = D_01180070;
        break;
    case 0x35:
        r = D_01180074;
        break;
    case 0x36:
        r = D_01180078;
        break;
    case 0x37:
        r = D_011800B0;
        break;
    case 0x38:
        r = D_01180094;
        break;
    case 0x39:
        r = D_0118009C;
        break;
    case 0x3A:
        r = D_01180090;
        break;
    case 0x3B:
        r = D_0118008C;
        break;
    case 0x3C:
        r = D_011800AC;
        break;
    case 0x3D:
        r = D_011800A8;
        break;
    }
    return r;
}
