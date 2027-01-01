/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on

extern volatile u8 D_1236255;
extern u8 D_1137C30[];
extern s32 D_11C1E80;
s32 func_1773F0(char *);
void func_1C3D40(s32, s32);
void func_1C4030(s32 *, s32);

void func_01F25F20(s32 a) {
    s32 i;
    s32 n;
    s32 v;
    char buf[4];

    switch (D_1236255) {
    case 0:
    case 1:
        for (i = 0; i < 4; i++) {
            n = D_1137C30[i] + 1;
            buf[0] = n / 10 + '0';
            buf[1] = n % 10 + '0';
            buf[2] = 0;
            func_1C3D40(i, func_1773F0(buf));
        }
        break;
    case 2:
        for (i = 0; i < 4; i++) {
            v = D_1137C30[i];
            n = v + 1;
            if (n >= 20) {
                buf[0] = 'X';
                buf[1] = 'X';
                buf[2] = 0;
            } else if (n >= 10) {
                if (i & 1) {
                    buf[0] = 'X';
                    buf[1] = n % 10 + '0';
                    buf[2] = 0;
                } else {
                    buf[0] = 'V';
                    buf[1] = 'V';
                    buf[2] = n % 10 + '0';
                    buf[3] = 0;
                }
            } else {
                buf[0] = v + '1';
                buf[1] = 0;
            }
            func_1C3D40(i, func_1773F0(buf));
        }
        break;
    default:
        for (i = 0; i < 4; i++) {
            v = D_1137C30[i];
            if (v + 1 >= 10) {
                buf[0] = v + 0x58;
                buf[V2001(1, 2)] = 0;
            } else {
                buf[0] = v + '1';
                buf[1] = 0;
            }
            func_1C3D40(i, func_1773F0(buf));
        }
        break;
    }
    if (a != 0) {
        func_1C4030(&D_11C1E80, 4);
    } else {
        func_1C4030(&D_11C1E80, 3);
    }
}
