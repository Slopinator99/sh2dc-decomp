/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
s32 func_1B8E10(void);
void func_21F810();
s32 func_1D8F40();
void func_106130();
s32 func_2215F0();
void func_1C6B10();
extern s32 D_01F266C0;
extern Q16 D_01F26700;
extern s32 D_01F26550;
extern s32 D_3D1410;
extern s32 D_3D1418;

void func_01F25C70(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;

    if (func_1B8E10() == 0x1E && !((*(volatile u32 *)0x011377B8 >> 24) & 1)) {
        func_21F810(&D_01F266C0, 0);
        if ((*(volatile u32 *)0x011377B8 >> 21) & 1) {
            src = &D_01F26700;
            pq = &q;
            *pq = *src;
            func_106130(func_1D8F40(0x108, 0, &D_01F26550, pq, 0), 0x12C1);
            *(s32 *)0x01F26780 = func_2215F0(&D_3D1410, 0x200);
            *(s32 *)0x01F26788 = func_2215F0(&D_3D1418, 0x200);
            func_1C6B10(0, -1);
        }
    }
}
