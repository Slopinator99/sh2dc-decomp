/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
typedef struct { __int128 v; } Q16;
void func_25D940();
s32 func_2215F0();
void func_1C6B10();
s32 func_221570();
void func_11FEC0();
void func_120E60();
void func_1D9AD0();
void func_1815C0();
s32 func_1BACC0();
void func_1816A0();
void func_120EC0();
void func_120FB0(f32, s32, Q16 *);
void func_19CED0();
extern s32 D_127AA80;
extern s32 D_3D33E0;
extern s32 D_3D33E8;
extern s32 D_01F27830;
extern Q16 D_01F27860;

s32 func_01F25AE0(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D33E0, b);
        *(s32 *)0x01F279D0 = func_2215F0(&D_3D33E8, 0x200);
        func_1C6B10(0, -1);
        *(s32 *)0x01F279D0 = func_221570(PL, *(s32 *)0x01F279D0);
        func_11FEC0(PL, 1);
        func_120E60();
        func_1D9AD0(0xF);
        *(volatile s32 *)0x01144FB0 = 0;
        ST(0x16);
    case 0x16:
        func_1815C0(0x40);
        if (!(*(volatile f32 *)0x01144FB0 <= 430.0f)) {
            *(volatile u32 *)0x011377C8 |= 0x400000;
        }
        if (func_1BACC0(&D_01F27830) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        *(volatile u32 *)0x011377C8 |= 0x400000;
        func_1816A0();
        *(s32 *)0x01F279D0 = func_221570(PL, *(s32 *)0x01F279D0);
        func_11FEC0(PL, 0);
        func_120EC0();
        src = &D_01F27860;
        pq = &q;
        *pq = *src;
        func_120FB0(-1.5707964f, PL, pq);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
