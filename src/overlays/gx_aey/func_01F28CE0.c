/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
s32 func_1B8E10(void);
void func_21F810();
s32 func_2215F0();
void func_1C6B10();
void func_26F970();
void func_26FB50();
extern s32 D_01F2B2D0;
extern s32 D_3D1590;
extern Q16 D_01F2B300;

void func_01F28CE0(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 v;
    u32 f;

    v = func_1B8E10();
    if (v == 0x18) {
        f = *(volatile u32 *)0x011377B8;
        if (((f >> 5) & 1) && !((f >> 7) & 1)) {
            func_21F810(&D_01F2B2D0, 0);
            *(s32 *)0x01F2B3A0 = func_2215F0(&D_3D1590, 0x200);
            func_1C6B10(0, -1);
        }
    }
    if (v == 0x16) {
        src = &D_01F2B300;
        pq = &q;
        *pq = *src;
        func_26F970(pq, 5);
    } else {
        func_26FB50();
    }
}
