/* CFLAGS: -O1,p */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u8 c10;
    u8 c11;
    u8 c12;
    u8 c13;
    s8 c14;
} P;
P *func_181740(void);
s32 func_1BDA30(void);
void func_1816A0();
void func_18E4C0();
void func_18E4A0();

void func_01F26050(void) {
    P *p;
    f32 f;

    p = func_181740();
    if (func_1BDA30() == 0xE) {
        f = *(volatile f32 *)0x01144FB0;
        if (f < 360.5f || !(f < 1698.0f)) {
            if (*(volatile s32 *)0x0064F9B0 == 5) {
                func_1816A0();
            }
            func_18E4C0(0);
            func_18E4C0(1);
        } else {
            func_1816A0();
            *(volatile s32 *)0x0064F9B0 = 5;
            *(volatile s32 *)0x0064F9BC = 0;
            p->c10 = 3;
            p->c14 = -8;
            p->c12 = 0x40;
            p->c11 = 0x82;
            func_18E4A0(0);
            func_18E4A0(1);
        }
    }
}
