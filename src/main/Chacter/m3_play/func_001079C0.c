/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { u8 b[0x20]; } Key;
extern Key D_003FFAAC[];
s32 PlayerCheckKeyInputL180(void) {
    s32 i;
    Key *p;

    p = D_003FFAAC;
    if (p[0].b[0x1A] != 0) {
        if (p[1].b[0x1A] == 0) {
            return 2;
        }
        for (i = 2; i < 2; i++) {
            if (p[i].b[0x1A] == 0) {
                return 2;
            }
        }
        return 1;
    }
    return 0;
}
