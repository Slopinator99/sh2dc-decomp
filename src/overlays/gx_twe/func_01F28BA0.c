/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { f32 x; f32 y; f32 z; f32 w; } V;
typedef struct {
    s16 a;
    s16 b;
    u8 pad4[0xC];
    u8 c10;
    u8 c11;
    u8 c12;
    u8 c13;
    s8 c14;
} P;
void func_1A61B0();
s32 func_1BDA30(void);
P *func_181740(void);
void func_1816A0();

void func_01F28BA0(void) {
    V v;
    P *p;
    s32 m;

    func_1A61B0(&v);
    if (v.z < 50000.0f && !(v.y <= -2000.0f) && (func_1BDA30() == 6 || func_1BDA30() == 7)) {
        p = func_181740();
        func_1816A0();
        *(volatile s32 *)0x0064F9B0 = 6;
        p->c10 = 3;
        p->c11 = 0x19;
        p->c12 = 0xD8;
        p->c14 = -4;
        m = -8;
        p->a = m;
        p->b = m;
    } else if (*(volatile s32 *)0x0064F9B0 <= 14) {
        func_1816A0();
    }
}
