/* CFLAGS: -O2,p */
/* shadowIsDemoOff: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

f32 get_demo_frame();

#define ID(p) (((SubCharacter *)p)->kind)

s32 shadowIsDemoOff(s8 *arg0, s32 arg1) {
    f32 t;
    s16 id;

    t = get_demo_frame();
    switch (arg1) {
    case 0xF:
        return 1;
    case 0x21:
        id = ID(arg0);
        if (id >= 0x100 && id < 0x104) {
            return 1;
        }
        break;
    case 0x22:
        if (t < 902.0f) {
            id = ID(arg0);
            if (id >= 0x100 && id < 0x104) {
                return 1;
            }
        }
        break;
    case 0x27:
        id = ID(arg0);
        if (id >= 0x100 && id < 0x104) {
            return 1;
        }
        break;
    case 0x30:
        if (t <= 71.0f) {
            if (ID(arg0) == 0x420) {
                return 1;
            }
        } else {
            id = ID(arg0);
            if (id >= 0x100 && id < 0x104) {
                return 1;
            }
        }
        if (t >= 567.0f && ID(arg0) == 0x106) {
            return 1;
        }
        break;
    case 0x32:
        if (ID(arg0) == 0x420) {
            return 1;
        }
        break;
    case 0x44:
        if (t >= 670.0f && t <= 798.0f && ID(arg0) == 0x204) {
            return 1;
        }
        break;
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x4B:
        id = ID(arg0);
        if (id == 0x438 || id == 0x421 || id == 0x100 || id == 0x101 || id == 0x205) {
            return 1;
        }
        break;
    case 0x51:
    case 0x52:
        if (ID(arg0) == 0x412) {
            return 1;
        }
        break;
    case 0x5B:
        if (get_demo_frame() > 2500.0f) {
            return 1;
        }
        break;
    }
    return 0;
}
