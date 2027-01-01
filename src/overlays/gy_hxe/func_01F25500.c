/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
typedef struct { __int128 v; } Q16;
void func_25D940();
void func_21F810();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_2219D0();
void func_120EC0();
void func_19CED0();
void func_120FB0(f32, s32, Q16 *);
extern s32 D_127AA80;
extern s32 D_3D3230;
extern s32 D_01F26440;
extern s32 D_01F26410;
extern Q16 D_01F26480;

s32 func_01F25500(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D3230, b);
        func_21F810(&D_01F26440, 0);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F26410) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x420);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_19CED0(1);
        src = &D_01F26480;
        pq = &q;
        *pq = *src;
        func_120FB0(1.5707964f, PL, pq);
        return 1;
    }
    return 0;
}
