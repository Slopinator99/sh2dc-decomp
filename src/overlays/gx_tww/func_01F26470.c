/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
void func_2069C0();
s32 func_285840();
void func_206980();
void func_285870();
void func_221EC0();
s32 func_1D8F40();
void func_105E30();
void func_19AFA0();
extern s32 D_01F2DE70;
extern s32 D_01F2DF10;

s32 func_01F26470(void) {
    Q16 q;
    Q16 *pq;

    func_2069C0();
    if (func_285840() == 0) {
        return 0;
    }
    func_206980();
    func_285870();
    func_221EC0(&D_01F2DE70);
    pq = &q;
    pq->v = 0;
    func_105E30(func_1D8F40(0x106, 0, &D_01F2DF10, pq, 0), 0xD4D);
    *(volatile s32 *)0x010F6B90 = 1;
    func_19AFA0(0xD);
    *(volatile u32 *)0x011377F0 |= 0x80;
    return 1;
}
