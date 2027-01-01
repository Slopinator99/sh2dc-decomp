/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
void func_1D16A0();
s32 func_221320();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_120EC0();
void func_19CED0();
void func_1D9D50();
void func_120FB0(s32, Q16 *, f32);
extern s32 D_01F27794;
extern s8 D_01F27790[];
extern s8 D_3D3480[];
extern s8 D_3D0730[];
extern s8 D_01F277C0[];
extern s8 D_01F277D0[];
extern Q16 D_01F277E0;

s32 func_01F25990(void) {
    Q16 q;
    s32 state;

    state = *(volatile s32 *)0x01137720;
    switch (state) {
    case 0:
        D_01F27794 = *(s32 *)0x01F27B10;
        func_1D16A0(0, 0x206, 0x11);
        *(s32 *)0x01F27B00 = func_221320(0x206, D_3D3480, *(s32 *)0x01F27B00, 0);
        func_1D9AD0(0);
        func_11FEC0(*(volatile s32 *)0x003FF780, 1);
        *(volatile s32 *)0x01137720 = 0x16;
        *(volatile s32 *)0x01137718 = 0;
    case 0x16:
        if (func_1BACC0(D_01F27790) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        func_11FEC0(*(volatile s32 *)0x003FF780, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        *(s32 *)0x01F27B00 = func_221320(0x206, D_3D0730, *(s32 *)0x01F27B00, 1);
        func_1D9D50(0x206, 0x11, 0, D_01F277C0, D_01F277D0, 0xD);
        {
            Q16 *src = &D_01F277E0;
            Q16 *pq = &q;
            *pq = *src;
            func_120FB0(*(s32 *)0x003FF780, pq, -0.566514075f);
        }
        return 1;
    }
    return 0;
}
