/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
typedef struct { __int128 v; } Q16;
void func_1D9AD0();
void func_120E60();
void func_11FEC0();
s32 func_1BACC0();
void func_1D16A0();
void func_120EC0();
void func_120FB0(f32, s32, Q16 *);
void func_19CED0();
extern s32 D_01F27170;
extern s32 D_01F27174;
extern Q16 D_01F271A0;

s32 func_01F25690(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F27174 = *(s32 *)0x01F27290;
        func_1D9AD0(0);
        func_120E60();
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27170) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x106, 0);
        func_11FEC0(PL, 0);
        func_120EC0();
        src = &D_01F271A0;
        pq = &q;
        *pq = *src;
        func_120FB0(-2.3561945f, PL, pq);
        func_1D9AD0(0xF);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
